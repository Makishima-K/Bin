#ifndef WRITE_DATA_SALE_H
#define WRITE_DATA_SALE_H

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <ctime>

using namespace std;

int writeDataProductSale(const string& name, int count, bool lost) {

    string filePath = "Product.txt";
    string fileSales = "Sales.txt";
    string sampleFile = "Product_Sample555.txt";

    string headerSales = "id product_id name price sale_date";

    string line;

    // ------------------- HEADER SALES -------------------

    bool hasHeader = false;

    ifstream inFileSalesCheck(fileSales);

    if (inFileSalesCheck.is_open()) {

        if (getline(inFileSalesCheck, line)) {

            if (line == headerSales) {
                hasHeader = true;
            }
        }

        inFileSalesCheck.close();
    }

    if (!hasHeader) {

        ifstream in(fileSales);
        ofstream out("temp.txt");

        if (!out.is_open()) {
            return 1;
        }

        out << headerSales << "\n";

        if (in.is_open()) {

            while (getline(in, line)) {
                out << line << "\n";
            }

            in.close();
        }

        out.close();

        remove(fileSales.c_str());
        rename("temp.txt", fileSales.c_str());
    }

    // ------------------- ЧИТАЕМ PRODUCT -------------------

    ifstream inFile(filePath);

    vector<vector<string>> products;

    while (getline(inFile, line)) {

        if (line.empty()) continue;

        stringstream ss(line);

        vector<string> row;
        string word;

        while (ss >> word) {
            row.push_back(word);
        }

        products.push_back(row);
    }

    inFile.close();

    // ------------------- НАЙТИ ЦЕНУ -------------------

    string price = "0";

    ifstream inSample(sampleFile);
    float sizeF = 0;
    bool firstLine = true;

    while (getline(inSample, line)) {

        if (firstLine) {
            firstLine = false;
            continue; // skip header
        }


        stringstream ss(line);

        string id;
        string existingName;
        string sizeStr, c2, c3;
        string priceBuy;
        string priceSale;



        ss >> id
            >> existingName
            >> sizeStr
            >> c2
            >> c3
            >> priceBuy
            >> priceSale;

        if (existingName == name) {
            price = priceSale;
            sizeF = 1.0 / stof(sizeStr);
        }
    }

    inSample.close();

	

    // ------------------- ПРОДАЖА -------------------

    vector<string> soldProductIds;
    vector<string> soldAddresses;
    vector<vector<string>> updated;

    int removed = 0;

    for (size_t i = 0; i < products.size(); i++) {

        if (i == 0) {
            updated.push_back(products[i]);
            continue;
        }

        string productId = products[i][0];
        string productName = products[i][1];
        string address = products[i][4];

        if (productName == name && removed < count) {

            soldProductIds.push_back(productId);
            soldAddresses.push_back(address);

            removed++;

            continue;
        }

        updated.push_back(products[i]);
    }

    if (removed < count) {

        cout << "Not enough products\n";

        return 1;
    }

    // ------------------- ПЕРЕЗАПИСЬ PRODUCT -------------------

    ofstream outFile(filePath);

    for (auto& row : updated) {
        for (size_t j = 0; j < row.size(); j++) {
            outFile << row[j];

            if (j != row.size() - 1) {
                outFile << " ";
            }
        }
        outFile << endl;
    }

    outFile.close();



    // =====================================================
// UPDATE WAREHOUSE (освобождение)
// =====================================================

    ifstream inWarehouse("Warehouse.txt");
    ofstream outTempW("temp.txt");

    if (!inWarehouse.is_open() || !outTempW.is_open()) {
        return 2;
    }

    bool firstLineW = true;

    while (getline(inWarehouse, line)) {

        if (firstLineW) {
            firstLineW = false;
            outTempW << line << "\n";
            continue;
        }

        if (line.empty()) {
            outTempW << "\n";
            continue;
        }

        stringstream ss(line);

        string id, existingName;
        string skip, skip1, skip2, skip3;
        string capacityStr, occupancyStr;

        ss >> id >> existingName >> skip >> skip1 >> skip2 >> skip3 >> capacityStr >> occupancyStr;

        float occupancy = stof(occupancyStr);

        // считаем сколько убрать с этого склада
        float freed = 0;

        for (string& addr : soldAddresses) {
            if (addr == existingName) {
                freed += sizeF;
            }
        }

        float newOccupancy = occupancy - freed;

        if (newOccupancy < 0) newOccupancy = 0;

        outTempW << id << " "
            << existingName << " "
            << skip << " "
            << skip1 << " "
            << skip2 << " "
            << skip3 << " "
            << capacityStr << " "
            << newOccupancy << "\n";
    }

    inWarehouse.close();
    outTempW.close();

    remove("Warehouse.txt");
    rename("temp.txt", "Warehouse.txt");

    // ------------------- MAX ID SALES -------------------

    int maxId = 0;

    bool flag = false;

    ifstream inSales(fileSales);

    while (getline(inSales, line)) {

        if (line.empty()) continue;

        stringstream ss(line);

        string id;

        ss >> id;

        if (flag) {

            if (stoi(id) > maxId) {

                maxId = stoi(id);
            }
        }

        flag = true;
    }

    inSales.close();

    // ------------------- DATE -------------------

    time_t t = time(nullptr);

    tm now;

    localtime_s(&now, &t);

    int dateInt =
        now.tm_mday * 1000000 +
        (now.tm_mon + 1) * 10000 +
        (now.tm_year + 1900);

    string sale_date = to_string(dateInt);

    // ------------------- WRITE SALES -------------------

    ofstream outSales(fileSales, ios::app);

    if (!outSales.is_open()) {
        return 1;
    }

    for (int i = 0; i < soldProductIds.size(); i++) {

        outSales << maxId + i + 1 << " "
            << soldProductIds[i] << " "
            << name << " ";

        if (lost) {
            outSales << "0 ";
        }
        else {
            outSales << price << " ";
        }

        outSales << sale_date << endl;
    }

    outSales.close();

    return 0;
}

#endif
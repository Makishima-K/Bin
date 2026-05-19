#ifndef WRITE_DATA_BUY_H
#define WRITE_DATA_BUY_H

#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <ctime>

using namespace std;

int writeDataProductBuy(const string& name, int count, const string& address, bool buy) {

    const string productFile = "Product.txt";
    const string purchaseFile = "Purchase.txt";
    const string sampleFile = "Product_Sample555.txt";
    const string warehouseFile = "Warehouse.txt";

    const string productHeader = "id name expiration_date purchase_date address";
    const string purchaseHeader = "id product_id name price purchase_date";

    string line;

    // =====================================================
    // 1. HEADER PRODUCT
    // =====================================================

    bool hasHeader = false;

    ifstream inProduct(productFile);
    if (inProduct.is_open()) {

        if (getline(inProduct, line)) {
            if (line == productHeader) {
                hasHeader = true;
            }
        }

        inProduct.close();
    }

    if (!hasHeader) {

        ifstream in(productFile);
        ofstream out("temp.txt");

        if (!out.is_open()) return 1;

        out << productHeader << "\n";

        if (in.is_open()) {
            while (getline(in, line)) {
                out << line << "\n";
            }
            in.close();
        }

        out.close();
        remove(productFile.c_str());
        rename("temp.txt", productFile.c_str());
    }

    // =====================================================
    // 2. HEADER PURCHASE
    // =====================================================

    hasHeader = false;

    ifstream inPurchaseCheck(purchaseFile);
    if (inPurchaseCheck.is_open()) {

        if (getline(inPurchaseCheck, line)) {
            if (line == purchaseHeader) {
                hasHeader = true;
            }
        }

        inPurchaseCheck.close();
    }

    if (!hasHeader) {

        ifstream in(purchaseFile);
        ofstream out("temp.txt");

        if (!out.is_open()) return 1;

        out << purchaseHeader << "\n";

        if (in.is_open()) {
            while (getline(in, line)) {
                out << line << "\n";
            }
            in.close();
        }

        out.close();
        remove(purchaseFile.c_str());
        rename("temp.txt", purchaseFile.c_str());
    }

    // =====================================================
    // 3. GET DATA FROM SAMPLE
    // =====================================================

    int shelf_life_days = 0;
    string priceBuy = "0";

    ifstream inSample(sampleFile);
	float sizeF = 0;
	bool firstLine = true;

    while (getline(inSample, line)) {

        if (firstLine) {
            firstLine = false;
            continue; // skip header
		}

        if (line.empty()) continue;

        stringstream ss(line);

        string id, existingName;
        string sizeStr, expiration, shelfLife, buy, sale;

        ss >> id >> existingName >> sizeStr >> expiration >> shelfLife >> buy >> sale;

        if (existingName == name) {
            shelf_life_days = stoi(shelfLife);
            priceBuy = buy;
			sizeF = 1.0 / stof(sizeStr);
        }
    }

    inSample.close();


    //



    ifstream inWarehouseFile(warehouseFile);
    


	int capacityInt = 0;
	float occupancyF = 0;

     firstLine = true;

    while (getline(inWarehouseFile, line)) {

        if (line.empty()) continue;

        stringstream ss(line);

        if (firstLine) {
            firstLine = false;
            continue; // skip header
		}

        string id, existingName;
        string  expiration, skip1, skip2, skip3, capacityStr, occupancyStr;

        ss >> id >> existingName  >> skip1 >> skip2 >> skip3 >> capacityStr >> occupancyStr;

        if (existingName == address) {
			capacityInt = stoi(capacityStr);
			occupancyF = stof(occupancyStr);

        }
    }

    inWarehouseFile.close();
    // 



    if (capacityInt < occupancyF + sizeF * count) {
		return 3; // Not enough space in warehouse
    }



	// =====================================================
	// 4. UPDATE OCCUPANCY
    // =====================================================


    ifstream inWarehouse(warehouseFile);
    ofstream outTemp("temp.txt");

    if (!inWarehouse.is_open() || !outTemp.is_open()) {
        return 2;
    }

    bool firstLineW = true;

    while (getline(inWarehouse, line)) {

        if (firstLineW) {
            firstLineW = false;
            outTemp << line << "\n"; // header
            continue;
        }

        if (line.empty()) {
            outTemp << "\n";
            continue;
        }

        stringstream ss(line);

        string id, existingName;
        string  skip1, skip2, skip3;
        string capacityStr, occupancyStr;

        ss >> id >> existingName  >> skip1 >> skip2 >> skip3 >> capacityStr >> occupancyStr;

        if (existingName == address) {
            float newOccupancy = stof(occupancyStr) + sizeF * count;

            outTemp << id << " "
                << existingName << " "
                
                << skip1 << " "
                << skip2 << " "
                << skip3 << " "
                << capacityStr << " "
                << newOccupancy << "\n";
        }
        else {
            outTemp << line << "\n";
        }
    }

    inWarehouse.close();
    outTemp.close();

    remove(warehouseFile.c_str());
    rename("temp.txt", warehouseFile.c_str());


    






    // =====================================================
    // 4. MAX ID PRODUCT
    // =====================================================

    int maxProductId = 0;
     firstLine = true;

    ifstream inProducts(productFile);

    while (getline(inProducts, line)) {

        if (line.empty()) continue;

        if (firstLine) {
            firstLine = false;
            continue;
        }

        stringstream ss(line);
        string id;
        ss >> id;

        int currentId = stoi(id);

        if (currentId > maxProductId) {
            maxProductId = currentId;
        }
    }

    inProducts.close();

    // =====================================================
    // 5. MAX ID PURCHASE
    // =====================================================

    int maxPurchaseId = 0;
    firstLine = true;

    ifstream inPurchases(purchaseFile);

    while (getline(inPurchases, line)) {

        if (line.empty()) continue;

        if (firstLine) {
            firstLine = false;
            continue;
        }

        stringstream ss(line);
        string id;
        ss >> id;

        int currentId = stoi(id);

        if (currentId > maxPurchaseId) {
            maxPurchaseId = currentId;
        }
    }

    inPurchases.close();

    // =====================================================
    // 6. DATE
    // =====================================================

    time_t t = time(nullptr);

    tm now;
    localtime_s(&now, &t);

    int purchaseDateInt =
        (now.tm_mday) * 1000000 +
        (now.tm_mon + 1) * 10000 +
        (now.tm_year + 1900);

    int expirationDateInt =
        (now.tm_mday + shelf_life_days) * 1000000 +
        (now.tm_mon + 1) * 10000 +
        (now.tm_year + 1900);  

    string purchase_date = to_string(purchaseDateInt);
    string expiration_date = to_string(expirationDateInt);

    if (purchase_date.length() < 8) purchase_date = "0" + purchase_date;
    if (expiration_date.length() < 8) expiration_date = "0" + expiration_date;

    //string address = "(^ w ^)";

    // =====================================================
    // 7. WRITE DATA
    // =====================================================

    ofstream outProduct(productFile, ios::app);
    ofstream outPurchase(purchaseFile, ios::app);

    if (!outProduct.is_open() || !outPurchase.is_open()) {
        return 1;
    }

    for (int i = 0; i < count; i++) {

        int productId = maxProductId + i + 1;
        int purchaseId = maxPurchaseId + i + 1;

        // Product.txt
        outProduct << productId << " "
            << name << " "
            << expiration_date << " "
            << purchase_date << " "
            << address << endl;

        // Purchase.txt
        outPurchase << purchaseId << " "
            << productId << " "
            << name << " ";
			if(buy) {
                outPurchase << priceBuy << " ";
			}
            else {
                outPurchase << "0 ";
            }
            outPurchase << purchase_date << endl;
    }

    outProduct.close();
    outPurchase.close();





    return 0;
}

#endif
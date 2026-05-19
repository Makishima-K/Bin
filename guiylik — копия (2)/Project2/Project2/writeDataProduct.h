#ifndef WRITE_DATA_PRODUCT_H
#define WRITE_DATA_PRODUCT_H

#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <ctime>

using namespace std;

int writeDataProduct(const string& name, int count) {

    const string filePath = "Product.txt";
    const string samplePath = "Product_Sample555.txt";
    const string header = "id name expiration_date purchase_date address";

    string line;

    // =====================================================
    // 1. HEADER CHECK / CREATE
    // =====================================================

    bool hasHeader = false;

    ifstream inFile(filePath);
    if (inFile.is_open()) {

        if (getline(inFile, line)) {
            if (line == header) {
                hasHeader = true;
            }
        }

        inFile.close();
    }

    if (!hasHeader) {

        ifstream in(filePath);
        ofstream out("temp.txt");

        if (!out.is_open()) return 1;

        out << header << "\n";

        if (in.is_open()) {
            while (getline(in, line)) {
                out << line << "\n";
            }
            in.close();
        }

        out.close();

        remove(filePath.c_str());
        rename("temp.txt", filePath.c_str());
    }

    // =====================================================
    // 2. GET SHELF LIFE
    // =====================================================

    int shelf_life_days = 0;

    ifstream inSample(samplePath);

    while (getline(inSample, line)) {

        if (line.empty()) continue;

        stringstream ss(line);

        string id, existingName;
        string c1, c2, expiration, shelfLife, priceBuy, priceSale;

        ss >> id >> existingName >> c1 >> expiration >> shelfLife >> priceBuy >> priceSale;

        if (existingName == name) {
            shelf_life_days = stoi(shelfLife);
        }
    }

    inSample.close();

    // =====================================================
    // 3. FIND MAX ID
    // =====================================================

    int maxId = 0;

    ifstream inProducts(filePath);

    bool isFirstLine = true;

    while (getline(inProducts, line)) {

        if (line.empty()) continue;

        if (isFirstLine) {
            isFirstLine = false;
            continue; // skip header
        }

        stringstream ss(line);

        string id;
        ss >> id;

        int currentId = stoi(id);

        if (currentId > maxId) {
            maxId = currentId;
        }
    }

    inProducts.close();

    // =====================================================
    // 4. DATE CALCULATION
    // =====================================================

    time_t t = time(nullptr) + shelf_life_days * 86400;

    tm now;
    localtime_s(&now, &t);

    int dateInt =
        now.tm_mday * 1000000 +
        (now.tm_mon + 1) * 10000 +
        (now.tm_year + 1900);

    string expiration_date = to_string(dateInt);
    string purchase_date = to_string(dateInt);

    if (expiration_date.length() < 8) expiration_date = "0" + expiration_date;
    if (purchase_date.length() < 8)   purchase_date = "0" + purchase_date;

    string address = "(^ w ^)";

    // =====================================================
    // 5. WRITE DATA
    // =====================================================

    ofstream outFile(filePath, ios::app);

    if (!outFile.is_open()) return 1;

    for (int i = 0; i < count; i++) {

        outFile << maxId + i + 1 << " "
            << name << " "
            << expiration_date << " "
            << purchase_date << " "
            << address << endl;
    }

    outFile.close();

    return 0;
}

#endif
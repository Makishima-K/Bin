#ifndef TAKE_DATA_IN_SAMPLE_H
#define TAKE_DATA_IN_SAMPLE_H

#include <array>
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

cli::array<System::String^>^ takeDataInSample(const string& name){
	string filePath = "Product_Sample555.txt";

    ifstream inFile(filePath);
    string line;
    while (getline(inFile, line)) {
        if (line.empty()) continue;
        
        
        stringstream ss(line);
        string existingId, existingName, existingCount_on_one_pallet, existingExpiration, existingShelfLife, existingPriceBuy, existingPriceSale;
        ss >> existingId >> existingName >> existingCount_on_one_pallet>> existingExpiration>> existingShelfLife>> existingPriceBuy>> existingPriceSale;

        if (existingName == name) {
            

			cli::array<System::String^>^ data = gcnew cli::array<System::String^>(7);

			data[2] = gcnew System::String(existingCount_on_one_pallet.c_str());
			data[3] = gcnew System::String(existingExpiration.c_str());
			data[4] = gcnew System::String(existingShelfLife.c_str());
			data[5] = gcnew System::String(existingPriceBuy.c_str());
			data[6] = gcnew System::String(existingPriceSale.c_str());


			return data;
            
        }
    }
    /*

        int id;
    string name;
    int count_on_one_pallet;
    bool is_expiration_date;
    int shelf_life_days;
    int price_buy;
    int price_sale;

        */
}
#endif#pragma once

#ifndef TAKE_DATA_IN_WAREHOUSE_H
#define TAKE_DATA_IN_WAREHOUSE_H

#include <array>
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

cli::array<System::String^>^ takeDataInWarehouse(const string& name) {
    string filePath = "Warehouse.txt";

    ifstream inFile(filePath);
    string line;
    while (getline(inFile, line)) {
        if (line.empty()) continue;


        stringstream ss(line);
        string existingId,existingName, skip1,skip2,skip3, capacityStr, occupancyStr;
        ss >> existingId >> existingName >> skip1 >> skip2 >> skip3 >> capacityStr >> occupancyStr;

        if (existingName == name) {


            cli::array<System::String^>^ data = gcnew cli::array<System::String^>(3);
            data[0] = gcnew System::String(existingName.c_str());            
            data[1] = gcnew System::String(occupancyStr.c_str());            
            data[2] = gcnew System::String(capacityStr.c_str());
          


            return data;

        }
    }

}
#endif#pragma once


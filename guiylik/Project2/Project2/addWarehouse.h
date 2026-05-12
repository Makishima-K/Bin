#ifndef ADD_WAREHOUSE_H
#define ADD_WAREHOUSE_H
using namespace std;

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <time.h>
#include <ctime>


using namespace std;

int writeDataProductSample( const string& name, const string& address, int width, int height,int floors, int capacity) {
    string filePath = "warehouse.txt";
    string line;
    string header = "id name address width height floors capacity current_occupancy contact_info";

    int lineCount = 0;
    bool hasHeader = false;
    bool nameExists = false;

    // 1. ПРОВЕРКА НА СУЩЕСТВОВАНИЕ И ДУБЛИКАТЫ
    ifstream inFile(filePath);
    if (inFile.is_open()) {
        // Проверяем заголовок
        if (getline(inFile, line)) {
            if (line == header) {
                hasHeader = true;
            }
            lineCount++;

            // Если первая строка — это не заголовок, а данные, проверим имя в ней
            if (!hasHeader) {
                stringstream ss(line);
                string existingId, existingName;
                ss >> existingId >> existingName;
                if (existingName == name) nameExists = true;
            }
        }

        // Читаем остальные строки
        while (getline(inFile, line)) {
            if (line.empty()) continue;
            lineCount++;

            // Парсим строку, чтобы достать имя (оно идет вторым после id)
            stringstream ss(line);
            string existingId, existingName;
            ss >> existingId >> existingName;

            if (existingName == name) {
                nameExists = true;
                break; // Имя найдено, дальше можно не искать
            }
        }
        inFile.close();
    }

    // Если имя уже есть в базе — возвращаем 2
    if (nameExists) {
        return 2;
    }

    // 2. ДОБАВЛЕНИЕ ЗАГОЛОВКА (если файл пустой или без заголовка)
    if (!hasHeader) {
        ifstream in(filePath);
        ofstream out("temp.txt");

        if (!out.is_open()) return 1; // Ошибка создания временного файла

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

        // Если мы добавили заголовок в пустой файл, lineCount был 0, станет 1 (заголовок)
        // Но если там уже были данные без заголовка, lineCount увеличится корректно
        if (lineCount == 0 || (lineCount > 0 && !hasHeader)) {
            // Пересчитаем строки или просто добавим 1, если заголовка не было
            lineCount++;
        }
    }

    int maxProductId = 0;
    bool firstLine = true;

    ifstream inProducts(filePath);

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






    // 3. ЗАПИСЬ ДАННЫХ
    ofstream outFile(filePath, ios::app);
    if (!outFile.is_open()) {
        return 1; // Ошибка открытия файла на запись
    }


    outFile << maxProductId + 1 << " "
        << name << " "
        << address << " "
        << width << " "
        << height << " "
        << floors << " "
        << capacity << " " 
        << "0.0" << " " 
        << endl;
    outFile.close();



    return 0; // Все прошло успешно
}



#endif
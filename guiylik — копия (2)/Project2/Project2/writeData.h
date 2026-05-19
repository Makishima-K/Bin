
#ifndef WRITE_DATA_H
#define WRITE_DATA_H
using namespace std;

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <time.h>
#include <ctime>


using namespace std;

int writeDataProductSample( const string& name, int count_on_one_pallet, bool is_expiration_date, int shelf_life_days, double price_buy, double price_sale) {
    string filePath = "Product_Sample555.txt";
    string line;
    string header = "id name count_on_one_pallet is_expiration_date shelf_life_days price_buy price_sale";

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

    // 3. ЗАПИСЬ ДАННЫХ
    ofstream outFile(filePath, ios::app);
    if (!outFile.is_open()) {
        return 1; // Ошибка открытия файла на запись
    }

    
    outFile << lineCount << " "
        << name << " "
        << count_on_one_pallet << " "
        << is_expiration_date << " "
        << shelf_life_days << " "
        << price_buy << " "
        << price_sale << endl;

    outFile.close();
    return 0; // Все прошло успешно
}


//---------------------------------------------------------------------------------------------------------




    

        
      

        
    






    




#endif
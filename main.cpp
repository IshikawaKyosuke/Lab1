#include <iostream>
#include <string>
#include <vector>
#include "interface.h"

using namespace std;

// Функция для вывода справки по использованию
void print_usage(const char* program_name) {
    cout << "Usage: " << program_name << " --file <filename> --query \"<command>\"\n";
    cout << "Examples:\n";
    cout << "  " << program_name << " --file data.txt --query \"SPUSH STACK mystack 10\"\n";
    cout << "  " << program_name << " --file data.txt --query \"SPOP STACK mystack\"\n";
    cout << "  " << program_name << " --file data.txt --query \"PRINT STACK mystack\"\n";
}

int main(int argc, char* argv[]) {
    string filename;
    string query;
    
    // Простой парсинг аргументов командной строки
    for (int i = 1; i < argc; ++i) {
        string arg = argv[i];
        if (arg == "--file" && i + 1 < argc) {
            filename = argv[++i];
        } else if (arg == "--query" && i + 1 < argc) {
            query = argv[++i];
        } else if (arg == "--help") {
            print_usage(argv[0]);
            return 0;
        }
    }
    
    // Проверка обязательных аргументов
    if (filename.empty() || query.empty()) {
        cerr << "Error: Both --file and --query are required\n";
        print_usage(argv[0]);
        return 1;
    }
    
    cout << "File: " << filename << endl;
    cout << "Query: " << query << endl;
    
    try {
        // Создаем базу данных
        Database db;
        string output;
        
        // Выполняем запрос
        if (db.execute_query(query, output)) {
            cout << "Result: " << output << endl;
        } else {
            cout << "Error: " << output << endl;
            return 1;
        }
        
    } catch (const exception& e) {
        // Обработка исключений
        cerr << "Exception: " << e.what() << endl;
        return 1;
    }
    
    return 0;
}
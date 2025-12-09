#include "Array.h"
#include <iostream>
using namespace std;

void Array::reserve(int new_capacity) {
    if (new_capacity <= capacity) return;
    string* new_data = new string[new_capacity];
    for (int i = 0; i < size; ++i) {
        new_data[i] = data[i];
    }
    delete[] data;
    data = new_data;
    capacity = new_capacity;
}

void Array::Aadd(const int index, const string& value) {
    if (index < 0 or index > size) return;
    
    // Увеличиваем размер если нужно
    if (size == capacity) {
        reserve(capacity == 0 ? 4 : capacity * 2);
    }
    
    // Сдвигаем элементы вправо
    for (int i = size; i > index; --i) {
        data[i] = data[i - 1];
    }
    
    data[index] = value;
    size++;  // Не забываем увеличить размер!
}

void Array::Apush_back(const string& value) {
    Aadd(size, value);  // Используем Aadd для добавления в конец
}

string Array::Aget(const int index) {
    if (index < 0 or index >= size) {
        cout << "Индекс вне диапазона [0, " << size-1 << "]" << endl;
        return "";
    }
    return data[index];
}

void Array::Adel(const int index){
    if (index < 0 or index >= size) return;
    
    // Сдвигаем элементы влево
    for (int i = index; i < size - 1; ++i) {
        data[i] = data[i + 1];
    }
    
    size--;  // Уменьшаем размер
    data[size] = "";  // Очищаем последний элемент
}

void Array::Areplace(const int index, const string& value) {
    if (index < 0 or index >= size) return;
    data[index] = value;
}

int Array::Asize() {
    return size;
}

void Array::Aprint() {
    cout << "Array[" << size << "]: ";
    for (int i = 0; i < size; i++) {
        cout << data[i];
        if (i < size - 1) cout << ", ";
    }
    cout << endl;
}
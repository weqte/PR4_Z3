#include "MyClass.h"
#include <iostream>
#include <fstream>

using namespace std;

double MyClass::m_average = 0.0;

MyClass::MyClass(std::string name, char male, int high)
    : m_name(name), m_male(male), m_high(high) {}

MyClass::~MyClass() {}

void MyClass::print() {
    cout << "Информация о человеке: " << m_name << "/" << m_male << "/" << m_high << endl;
}

double MyClass::calcAverage(const vector<MyClass>& arr, const string& filename) {
    int totalHeight = 0;
    int count = 0;

    for (size_t i = 0; i < arr.size(); ++i) {
        totalHeight += arr[i].getHigh();
        ++count;
    }

    ifstream file(filename);
    if (file.is_open()) {
        string name;
        char slash1, male, slash2;
        int high;
        while (file >> name >> slash1 >> male >> slash2 >> high) {
            totalHeight += high;
            ++count;
        }
    }

    m_average = count > 0 ? static_cast<double>(totalHeight) / count : 0.0;
    return m_average;
}
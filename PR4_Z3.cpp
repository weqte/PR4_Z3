#include <iostream>
#include <fstream>
#include <vector>
#include "MyClass.h"
using namespace std;

int main() {
    int b;
    cout << "Введите кол-во людей: "; cin >> b;

    vector<MyClass> people;
    people.reserve(b); // предварительное выделение памяти под b элементов.

    for (int j = 0; j < b; j++) {
        cout << "\nЧеловек " << (j + 1) << ":\n";
        string name; char male; int high;
        cout << "Введите имя: "; cin >> name;
        cout << "Введите пол(m/w): "; cin >> male;
        cout << "Введите рост(см): "; cin >> high;
        people.emplace_back(name, male, high); // создает объект прямо в памяти вектора, передавая аргументы в конструктор.
    }

    // функция сама запишет результат в m_average
    MyClass::calcAverage(people, "people.txt");

    cout << "\nВсе люди:\n";
    for (int j = 0; j < b; j++) people[j].print();

    // обращаемся через класс, не через объект
    cout << "\nСредний рост (введенные + файл): " << MyClass::getAverage() << " см\n";

    ofstream fout("people.txt", ios_base::app);
    if (!fout) {
        cout << "Ошибка открытия файла!\n";
        return 1;
    }
    for (int j = 0; j < b; j++) {
        fout << people[j].getName() << "/"
             << people[j].getMale() << "/"
             << people[j].getHigh() << "\n";
    }
    cout << "Данные записаны в people.txt";
    return 0;
}
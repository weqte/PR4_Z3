#ifndef MYCLASS_H
#define MYCLASS_H

#include <string>
#include <vector>

class MyClass {
private:
    std::string m_name;
    char m_male;
    int m_high;
    static double m_average;

public:
    MyClass(std::string name, char male, int high);
    ~MyClass();

    void print();

    std::string getName() const { return m_name; }
    char getMale() const { return m_male; }
    int getHigh() const { return m_high; }

    static double getAverage() { return m_average; }
    static double calcAverage(const std::vector<MyClass>& arr, const std::string& filename);
};

#endif // MYCLASS_H
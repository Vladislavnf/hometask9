#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Worker {
private:
    string name;
    string position;
    int yearStart;
    double salary;

public:
    explicit Worker(const string& n = "", const string& p = "", int y = 0, double s = 0.0)
        : name(n), position(p), yearStart(y), salary(s) {
    }

    const string& getName() const { return name; }
    const string& getPosition() const { return position; }
    int getYearStart() const { return yearStart; }
    double getSalary() const { return salary; }

    void display() const {
        cout << "ПІБ: " << name
            << ", Посада: " << position
            << ", Рік вступу: " << yearStart
            << ", Зарплата: " << salary << endl;
    }

    int getExperience(int currentYear) const {
        return currentYear - yearStart;
    }
};

int main() {
    int currentYear = 2025;

    vector<Worker> workers = {
        Worker("Іваненко Іван", "Менеджер", 2010, 20000),
        Worker("Петренко Петро", "Програміст", 2018, 50000),
        Worker("Сидоренко Сидір", "Програміст", 2015, 40000),
        Worker("Коваленко Олег", "Дизайнер", 2020, 30000),
        Worker("Бондаренко Ірина", "Менеджер", 2012, 25000)
    };

    int minYears;
    cout << "Введіть мінімальний стаж (роки): ";
    cin >> minYears;
    cout << "\nПрацівники зі стажем більше " << minYears << " років:\n";
    for (const auto& w : workers) {
        if (w.getExperience(currentYear) > minYears) {
            w.display();
        }
    }

    double minSalary;
    cout << "\nВведіть мінімальну зарплату: ";
    cin >> minSalary;
    cout << "\nПрацівники з зарплатою більше " << minSalary << ":\n";
    for (const auto& w : workers) {
        if (w.getSalary() > minSalary) {
            w.display();
        }
    }

    string searchPosition;
    cin.ignore();
    cout << "\nВведіть посаду для пошуку: ";
    getline(cin, searchPosition);
    cout << "\nПрацівники з посадою \"" << searchPosition << "\":\n";
    for (const auto& w : workers) {
        if (w.getPosition() == searchPosition) {
            w.display();
        }
    }

    return 0;
}

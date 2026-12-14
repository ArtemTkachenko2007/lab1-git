// Лабораторная работа № 1. Вариант 23.
// Выполнил: Ткаченко А. А., группа ПИ-63.
// Тема: Второй закон Ньютона.

#include <iostream>
using namespace std;

// Расчётная функция: F = m * a
double force(double m, double a) {
    return m * a;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    double m, a;

    do {
        cout << "\n=== Вариант 23: Второй закон Ньютона ===\n";
        cout << "1. Найти силу (F = m * a)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Введите массу m и ускорение a: ";
            cin >> m >> a;
            if (m < 0 || a < 0) {
                cout << "Ошибка: значения не могут быть отрицательными.\n";
            }
            else {
                cout << "Сила F = " << force(m, a) << " Н\n";
            }
        }
        else if (choice == 0) {
            cout << "Выход.\n";
        }
        else {
            cout << "Нет такого пункта.\n";
        }
    } while (choice != 0);

    return 0;
}
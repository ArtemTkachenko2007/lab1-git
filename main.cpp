// Правка 1
// Правка 2
// Работа сделана 1.12.2007
// Лабораторная работа № 1. Вариант 23.
// Выполнил: Ткаченко А. А., группа ПИ-63.
// Тема: Второй закон Ньютона.

#include <iostream>
#include <clocale>
using namespace std;

// 1. Сила: F = m * a
double force(double m, double a) {
    return m * a;
}

// 2. Ускорение: a = F / m
double acceleration(double F, double m) {
    if (m == 0) {
        cout << "Ошибка: масса не может быть равна нулю.\n";
        return 0;
    }
    return F / m;
}

// 3. Масса: m = F / a
double mass(double F, double a) {
    if (a == 0) {
        cout << "Ошибка: ускорение не может быть равно нулю.\n";
        return 0;
    }
    return F / a;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    double m, a, F;

    do {
        cout << "\n=== Вариант 23: Второй закон Ньютона ===\n";
        cout << "1. Найти силу (F = m * a)\n";
        cout << "2. Найти ускорение (a = F / m)\n";
        cout << "3. Найти массу (m = F / a)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Введите массу m (кг) и ускорение a (м/с^2): ";
            cin >> m >> a;
            if (m < 0 || a < 0) {
                cout << "Ошибка: значения не могут быть отрицательными.\n";
            }
            else {
                cout << "Сила F = " << force(m, a) << " Н\n";
            }
        }
        else if (choice == 2) {
            cout << "Введите силу F (Н) и массу m (кг): ";
            cin >> F >> m;
            if (m == 0) {
                cout << "Ошибка: масса не может быть равна нулю.\n";
            }
            else {
                cout << "Ускорение a = " << acceleration(F, m) << " м/с^2\n";
            }
        }
        else if (choice == 3) {
            cout << "Введите силу F (Н) и ускорение a (м/с^2): ";
            cin >> F >> a;
            if (a == 0) {
                cout << "Ошибка: ускорение не может быть равно нулю.\n";
            }
            else {
                cout << "Масса m = " << mass(F, a) << " кг\n";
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
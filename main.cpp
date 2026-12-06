// Лабораторная работа № 1. Вариант 28.
// Выполнил: Шевченко И.О., группа ПИ-63.
#include <iostream>
using namespace std;

const double G = 9.81;

double pressure(double F, double S) {
    return F / S;
}

double hydrostaticPressure(double rho, double h) {
    return rho * G * h;
}

int main() {
    int choice;
    double F, S, rho, h;
    do {
        cout << "\n*** Калькулятор давления. Вариант 28 ***\n";
        cout << "1. Механическое давление (P = F / S)\n";
        cout << "2. Гидростатическое давление (P = rho * g * h)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите силу F (Н) и площадь S (м^2): ";
                cin >> F >> S;
                if (S <= 0) {
                    cout << "Ошибка: площадь S должна быть больше нуля!\n";
                } else {
                    cout << "Давление = " << pressure(F, S) << " Па\n";
                }
                break;
            case 2:
                cout << "Введите плотность жидкости rho (кг/м^3) и глубину h (м): ";
                cin >> rho >> h;
                if (rho < 0 || h < 0) {
                    cout << "Ошибка: плотность и глубина не могут быть отрицательными!\n";
                } else {
                    cout << "Гидростатическое давление = " << hydrostaticPressure(rho, h) << " Па\n";
                }
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}

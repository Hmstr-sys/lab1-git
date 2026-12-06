#include <iostream>
using namespace std;

double pressure(double F, double S) {
    return F / S;
}

int main() {
    int choice;
    double F, S;
    do {
        cout << "\n=== Вариант 28: расчёт давления ===\n";
        cout << "1. Механическое давление (P = F / S)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите силу F и площадь S: ";
                cin >> F >> S;
                if (S <= 0) {
                    cout << "Ошибка: площадь S должна быть больше нуля!\n";
                } else {
                    cout << "Давление = " << pressure(F, S) << "\n";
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

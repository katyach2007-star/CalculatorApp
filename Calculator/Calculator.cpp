#include <iostream>
#include <string>
#include <cstdlib>
#include <locale>

using namespace std;

int main()
{
    // Включаем поддержку русского языка в консоли
    setlocale(LC_ALL, "Russian");

    cout << "Добро пожаловать в калькулятор!" << endl;

    cout << "Введите первое число: ";
    double a;
    cin >> a;

    cout << "Введите второе число: ";
    double b;
    cin >> b;


    double result = a + b;
    cout << "Результат сложения: " << result << endl;

    return 0;
}
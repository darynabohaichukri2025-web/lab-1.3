#include <iostream>
#include "Money.h"
using namespace std;

int main()
{
    Money m1, m2;

    // Введення сум
    m1.Read();
    m2.Read();

    // Виведення сум
    cout << "\nEntered amounts:\n";
    m1.Display();
    m2.Display();

    // Додавання
    Money sum = m1.Add(m2);
    cout << "\nSum: ";
    sum.Display();

    // Ділення на дробове число
    double num;
    cout << "\nEnter number to divide amounts: ";
    cin >> num;

    Money div1 = m1.Divide(num);
    Money div2 = m2.Divide(num);
    cout << "\nFirst amount divided: "; div1.Display();
    cout << "Second amount divided: "; div2.Display();

    // Ділення першої суми на другу
    Money divMoney = m1.Divide(m2);
    cout << "\nFirst amount divided by second amount: ";
    divMoney.Display();

    cin.get(); cin.get();
    return 0;
}

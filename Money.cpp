#include "Money.h"
#include <iostream>
#include <sstream>
#include <cmath>
using namespace std;

bool Money::SetHryvnias(long value)
{
    if (value >= 0)
    {
        hryvnias = value;
        return true;
    }
    else
    {
        hryvnias = 0;
        return false;
    }
}

bool Money::SetKopecks(unsigned char value)
{
    if (value < 100)
    {
        kopecks = value;
        return true;
    }
    else
    {
        kopecks = 0;
        return false;
    }
}

bool Money::Init(long h, unsigned char k)
{
    return SetHryvnias(h) && SetKopecks(k);
}

void Money::Read()
{
    long h;
    int k;
    do
    {
        cout << "Enter hryvnias: "; cin >> h;
        cout << "Enter kopecks (0-99): "; cin >> k;
    } while (!Init(h, static_cast<unsigned char>(k))); // цикл повторюється поки не буде коректних значеннь
}

void Money::Display() const
{
    cout << toString() << endl;
}

const char* Money::toString() const
{
    static char buffer[50];
    sprintf_s(buffer, sizeof(buffer), "%ld,%02d", hryvnias, kopecks);
    return buffer;
}

// Додавання
Money Money::Add(const Money& other) const
{
    Money result;
    long totalKopecks = (hryvnias + other.hryvnias) * 100L + (kopecks + other.kopecks); //переводимо обидві суми у копійки і +
    result.Init(totalKopecks / 100, totalKopecks % 100); // ділимо назад
    return result;
}

// Ділення
Money Money::Divide(const Money& other) const
{
    Money result;
    long totalKopecks1 = hryvnias * 100L + kopecks;
    long totalKopecks2 = other.hryvnias * 100L + other.kopecks; //обидві суми в копійки
    if (totalKopecks2 == 0) //друга сума 0 - результат 0 (щоб не ділити на 0)
        result.Init(0, 0);
    else
        result.Init(totalKopecks1 / totalKopecks2, 0); //Повертаємо тільки ціле число гривень, копійки ставимо 0
    return result;
}

// Ділення на дробове число
Money Money::Divide(double number) const
{
    Money result;
    if (number == 0)
        result.Init(0, 0);
    else
    {
        long totalKopecks = static_cast<long>((hryvnias * 100L + kopecks) / number);
        result.Init(totalKopecks / 100, totalKopecks % 100);
    }
    return result;
}

#include "Time.h"
#include <iostream>
#include <windows.h>
using namespace std;

// Метод ініціалізації об'єкта Time
Time Time::Init(int h, int m) noexcept // noexcept гарантує відсутність винятків
{
    Time tmp;          // Створення тимчасового об'єкта
    tmp.hours = h;     // Присвоєння значення годин
    tmp.minutes = m;   // Присвоєння значення хвилин
    return tmp;        // Повернення ініціалізованого об'єкта
}
// Метод для зчитування даних з клавіатури
void Time::Read()
{
    SetConsoleCP(1251);           //Додавання української мови у консоль
    SetConsoleOutputCP(1251);     
    cout << "Кількість годин = "; 
    cin >> hours;                
    cout << endl;
    if (hours < 0)                // Перевірка коректності введених годин
    {
        cout << "Неможлива кількість годин" << endl; // Повідомлення про помилку
    }
    cout << "Кількість хвилин ="; 
    cin >> minutes;               
    cout << endl;

    if (minutes < 0)              
    {
        cout << "Неможлива кількість хвилин" << endl; 
    }
}
// Метод для виведення часу на екран
void Time::Display()
{
    // Виведення часу у форматі "години год. хвилини хв."
    cout << "Час: " << hours << " год. " << minutes << " хв." << endl;
}
// Метод для переведення годин у хвилини
int Time::mins()
{   
    return hours * 60 + minutes;
}
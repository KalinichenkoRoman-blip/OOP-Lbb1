#include<iostream>
#include "Time.h" // Поле first - ціле додатне число, години; поле second - ціле додатне число, хвилини. Реалізувати метод minutes() - переведення годин у хвилини.
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);        
    SetConsoleOutputCP(1251);  
    Time a, b, c; // Створення трьох об'єктів типу Time
    // Ініціалізація об'єкта a значеннями 4 години 33 хвилини
    a = a.Init(4, 33);
    cout << "Об'єкт a: ";
    a.Display(); // Виведення часу об'єкта a
    cout << "У хвилинах: " << a.mins() << endl; // Виведення часу у хвилинах
    cout << "Об'єкт b:" << endl;
    b.Read();    // Зчитування даних для об'єкта b з клавіатури
    b.Display(); // Виведення часу об'єкта b
    cout << "У хвилинах: " << b.mins() << endl; 
    cout << "Об'єкт c:" << endl;
    c.Read();    
    c.Display(); 
    cout << "У хвилинах: " << c.mins() << endl; 
    system("pause"); // Пауза для перегляду результату
    return 0;
}
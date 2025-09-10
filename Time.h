#pragma once
struct Time
{
private:
    int hours, minutes; // Приватні поля: години та хвилини
public:
    // Публічні методи класу:
    Time Init(int h, int m) noexcept; // Ініціалізація об'єкта без викидання винятків
    void Read();                      // Зчитування даних з клавіатури
    void Display();                   // Виведення даних на екран
    int mins();                       // Переведення часу у хвилини
};
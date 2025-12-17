#ifndef FUNCTIONS_H
#define FUNCTIONS_H

// Створення файлу з дійсними числами
void CreateBIN(char* fname, int count);

// Функція-перевірка (чи число НЕ є синусом)
bool IsInvalidSin(double x);

// Обробка: читає з fname, пише результат у gname
void ProcessBIN(char* fname, char* gname);

// Виведення вмісту файлу на екран
void PrintBIN(char* fname);

#endif
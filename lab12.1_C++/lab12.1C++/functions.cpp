#include "functions.h"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <iomanip> 

using namespace std;

void CreateBIN(char* fname, int count)
{
    ofstream fout(fname, ios::binary); // відкрили файл для запису
    if (!fout) {
        cout << "Error opening file for write" << endl;
        return;
    }

    double x;
    for (int i = 0; i < count; i++)
    {
        // Генеруємо випадкове число від -3.0 до 3.0
        x = -3.0 + (double)rand() / RAND_MAX * 6.0;

        fout.write((char*)&x, sizeof(x));
    }
    fout.close();
}

bool IsInvalidSin(double x)
{
    // Число підходить для запису в новий файл, якщо воно НЕ може бути синусом
    // Тобто якщо x < -1 або x > 1
    return (x < -1.0 || x > 1.0);
}

void ProcessBIN(char* fname, char* gname)
{
    ifstream f(fname, ios::binary); // файл для читання
    ofstream g(gname, ios::binary); // файл для запису результат

    if (!f || !g) {
        cout << "Error opening files" << endl;
        return;
    }

    double x;
    // ЧИТАННЯ: поки вдається прочитати sizeof(double) байт
    while (f.read((char*)&x, sizeof(x)))
    {
        if (IsInvalidSin(x)) // Якщо функція повернула true
        {
            // Записуємо число в другий файл
            g.write((char*)&x, sizeof(x));
        }
    }

    f.close();
    g.close();
}

void PrintBIN(char* fname)
{
    ifstream f(fname, ios::binary);
    if (!f) {
        cout << "File not found: " << fname << endl;
        return;
    }

    double x;
    cout << fixed << setprecision(2);

    // Читаємо та виводимо, доки є дані
    while (f.read((char*)&x, sizeof(x)))
    {
        cout << x << "\t";
    }
    cout << endl;
    f.close();
}
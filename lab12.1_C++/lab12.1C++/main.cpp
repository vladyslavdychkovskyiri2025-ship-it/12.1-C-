#include <iostream>
#include <ctime>
#include "functions.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    srand(time(NULL));

    char fname[100]; // Ім'я вхідного файлу
    char gname[100]; // Ім'я вихідного файлу
    int count;

    // 1. Створення файлу
    cout << "Enter source file name: ";
    cin >> fname;

    cout << "Enter count of numbers: ";
    cin >> count;

    CreateBIN(fname, count);

    cout << "\nSource file content:" << endl;
    PrintBIN(fname);

    // 2. Обробка файлу
    cout << "\nEnter result file name: ";
    cin >> gname;

    ProcessBIN(fname, gname);

    // 3. Вивід результату
    cout << "\nResult file content (invalid sin values):" << endl;
    PrintBIN(gname);

    return 0;
}
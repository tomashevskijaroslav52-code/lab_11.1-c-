#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>
#include <windows.h>

using namespace std;

// Чи є в рядку три зірочки поспіль
bool ContainsThreeStars(const string& line)
{
    return line.find("***") != string::npos;
}

// Чи є в текстовому файлі три зірочки поспіль (в межах одного рядка)
bool HasThreeStars(const string& fileName)
{
    ifstream fin(fileName);
    if (!fin.is_open())
        throw runtime_error("Не вдалося відкрити файл");

    string line;                    // прочитаний рядок
    while (getline(fin, line))      // поки можна прочитати рядок
    {
        if (ContainsThreeStars(line))
            return true;
    }
    return false;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(CP_UTF8);   // текст програми збережений в UTF-8

    string fileName;
    cout << "Введіть ім'я файлу: ";
    getline(cin, fileName);

    try
    {
        if (HasThreeStars(fileName))
            cout << "У файлі є три зірочки поспіль." << endl;
        else
            cout << "У файлі немає трьох зірочок поспіль." << endl;
    }
    catch (const exception& ex)
    {
        cerr << "Помилка: " << ex.what() << endl;
        return 1;
    }

    return 0;
}

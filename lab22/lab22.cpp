#include <iostream>
#include <sstream>
#include <string>
#include <limits>
#include "Stack.h"

using namespace std;

int readInt(string message, int minValue, int maxValue)
{
    string input;
    long long value;
    char extra;

    while (true)
    {
        cout << message;
        getline(cin, input);

        stringstream stream(input);

        if (stream >> value && !(stream >> extra))
        {
            if (value >= minValue && value <= maxValue)
            {
                return static_cast<int>(value);
            }
        }

        cout << "Некоректне введення! Введiть цiле число !" << endl;
    }
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");

    Stack stack;

    int count = readInt(
        "Введiть кiлькiсть елементiв стеку (0-1000): ",
        0, 1000
    );

    for (int i = 0; i < count; i++)
    {
        int value = readInt(
            "Введiть елемент " + to_string(i + 1) + ": ",
            numeric_limits<int>::min(),
            numeric_limits<int>::max()
        );

        stack.push(value);
    }

    cout << endl;
    cout << "Початковий стек:" << endl;
    stack.show();

    int choice;

    do
    {
        cout << endl;
        cout << "========== МЕНЮ ==========" << endl;
        cout << "1. Додати елемент у стек" << endl;
        cout << "2. Прочитати та видалити елемент" << endl;
        cout << "3. Показати вмiст стеку" << endl;
        cout << "0. Завершити програму" << endl;

        choice = readInt("Ваш вибір: ", 0, 3);

        switch (choice)
        {
        case 1:
        {
            int value = readInt(
                "Введiть цiле число: ",
                numeric_limits<int>::min(),
                numeric_limits<int>::max()
            );

            stack.push(value);

            cout << "Елемент успiшно додано." << endl;
            break;
        }

        case 2:
        {
            int value;

            if (stack.pop(value))
            {
                cout << "Видалений елемент: " << value << endl;
            }
            else
            {
                cout << "Стек порожнiй! Немає елементiв для читання." << endl;
            }

            break;
        }

        case 3:
        {
            stack.show();
            break;
        }

        case 0:
        {
            cout << "Програму завершено." << endl;
            break;
        }
        }

    } while (choice != 0);

    return 0;
}
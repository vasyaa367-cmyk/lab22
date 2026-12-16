#include <iostream>
#include "Stack.h"

using namespace std;

List::List()
{
    numbers = nullptr;
    count = 0;
}

List::~List()
{
    delete[] numbers;
}

void List::set(int index, int value)
{
    if (index >= 0 && index < count)
    {
        numbers[index] = value;
    }
}

int List::get(int index)
{
    if (index >= 0 && index < count)
    {
        return numbers[index];
    }

    return 0;
}

int List::getCount()
{
    return count;
}

void List::add(int value)
{
    int* temp = new int[count + 1];

    for (int i = 0; i < count; i++)
    {
        temp[i] = numbers[i];
    }

    temp[count] = value;

    delete[] numbers;
    numbers = temp;

    count++;
}

bool List::remove(int& value)
{
    if (count == 0)
    {
        return false;
    }

    value = numbers[count - 1];

    int* temp = nullptr;

    if (count > 1)
    {
        temp = new int[count - 1];

        for (int i = 0; i < count - 1; i++)
        {
            temp[i] = numbers[i];
        }
    }

    delete[] numbers;
    numbers = temp;

    count--;

    return true;
}

void List::show()
{
    if (count == 0)
    {
        cout << "Список порожній." << endl;
        return;
    }

    for (int i = 0; i < count; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;
}

Stack::Stack()
{
}

Stack::~Stack()
{
}

void Stack::push(int value)
{
    list.add(value);
}

bool Stack::pop(int& value)
{
    return list.remove(value);
}

void Stack::show()
{
    cout << "Вміст стеку: ";
    list.show();
}
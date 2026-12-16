#pragma once
#pragma once
#include <iostream>

using namespace std;

class List
{
private:
    int* numbers;
    int count;

public:
    List();
    ~List();

    void set(int index, int value);
    int get(int index);
    int getCount();

    void add(int value);
    bool remove(int& value);

    void show();
};

class Stack
{
private:
    List list;

public:
    Stack();
    ~Stack();

    void push(int value);
    bool pop(int& value);

    void show();
};
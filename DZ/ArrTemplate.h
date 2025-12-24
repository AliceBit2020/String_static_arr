#pragma once

#include <iostream>
#include <Windows.h>

using namespace std;

template <typename T>
void InitArray(int size, T ptr, int min, int max) {
    srand(time(0));
    for (int i = 0; i < size; i++)
       ptr[i] = min + rand() % (max - min + 1);
}


template <typename T>
void PrintArray(int size, T* ptr) {
    for (int i = 0; i < size; i++)
         cout << "index [" << i << "] = " << *(ptr + i) << endl;
    cout << endl;
}
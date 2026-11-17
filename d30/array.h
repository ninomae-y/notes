#ifndef ARRAY_H
#define ARRAY_H
#include<iostream>
using namespace  std;

class Array
{
    int arr[3][4];
public:
    void init();
    void print();
    void print(char space);
};

#endif // ARRAY_H

#ifndef MYARRAY_H
#define MYARRAY_H
#include<iostream>
using namespace  std;

class MyArray
{
    int *p;
    int length;
public:
    void input(int len);
    int max();
    int min();
    int avg();
    void release();
};

#endif // MYARRAY_H

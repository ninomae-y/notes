#ifndef MYTIME_H
#define MYTIME_H
#include<iostream>
using namespace  std;

class MyTime
{
    int h;
    int m;
    int s;
public:
    MyTime(int hour,int minute,int second);
    void show();
};

#endif // MYTIME_H

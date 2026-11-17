#ifndef PHONE_H
#define PHONE_H
#include<iostream>
#include<string>
using namespace  std;

class Phone
{
    int price;
    string brand;
    int size;
public:
    Phone();
    Phone(int p,string b,int s);
    void print();
};

#endif // PHONE_H

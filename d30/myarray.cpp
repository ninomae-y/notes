#include "myarray.h"

void MyArray::input (int len)
{
    p=new  int [len];
    cout<<"输入数组值"<<endl;
    for(int i=0;i<len;i++)
    {
        cin>>p[i];
    }
    length=len;
}

int MyArray::max()
{
    int max=p[0];
    for(int i=1;i<length;i++)
    {
        if(p[i]>max)
        {
            max=p[i];
        }
    }
    return max;
}

int MyArray::min()
{
    int min=p[0];
    for(int i=1;i<length;i++)
    {
        if(p[i]<min)
        {
            min=p[i];
        }
    }
    return min;
}

int MyArray::avg()
{
    int sum=0;
    for(int i=0;i<length;i++)
    {
        sum+=p[i];
    }
    return sum/length;
}

void MyArray::release()
{
    delete[] p;
}



















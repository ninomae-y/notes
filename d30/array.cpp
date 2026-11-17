#include "array.h"

void Array::init()
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cin>>arr[i][j];
        }
    }
}

void Array::print()
{
    init();
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

void Array::print(char space)
{
    init();
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(j<3)
            {
                cout<<arr[i][j]<<space;
            }
            else
            {
                cout<<arr[i][j]<<endl;
            }
        }
    }
}














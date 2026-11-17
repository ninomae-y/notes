#include "mytime.h"
#include<iomanip>

MyTime::MyTime(int hour,int minute,int second)
{
    h=hour;
    m=minute;
    s=second;
}
void MyTime::show()
{
    if(s>59||s<0||m>59||m<0||h>23||h<0)
    {
        cout<<"ÊäÈë´íÎó"<<endl;
    }
    else if(s==59)
    {
        s=0;
        m+=1;
        {
            if(m==60)
            {
                m=0;
                h+=1;
                if(h==24)
                {
                    h=0;
                }
            }
        }
    }
    else
    {
        s+=1;
    }
    cout<<setw(2)<<setfill('0') <<h
       <<":"<<setw(2)<<setfill('0')<<m
      <<":"<<setw(2)<<setfill('0')<<s<<endl;
}

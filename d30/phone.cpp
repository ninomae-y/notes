#include "phone.h"

Phone::Phone()
{}
Phone::Phone(int p,string b,int s)
{
    price=p;
    brand=b;
    size=s;
}
void Phone::print()
{
    cout<<price<<"  "<<brand<<"  "<<size<<endl;
}

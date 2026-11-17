/*#include<iostream>
#include<string>
using namespace  std;
class Student
{
    string name;
    Student()
    {
        name="haha";
    }
public:

};

int main()
{
    Student xm;
    return 0;
}
*/




//#include"mytime.h"
//#include<windows.h>
//int main()
//{
//    MyTime mt(10,20,30);
//    while(true)
//    {
//        mt.show();
//        Sleep(500);
//      //  MyTime mt1(23,59,59);
//      //  mt1.show();

//    }
//}



//#include<iostream>
//#include<string>
//using namespace std;

//class Person
//{
//    int age;
//    string name;
//    const int score;
//    int &ref;
//public:
//    Person(int a,string n,int s) :name(n),score(s),ref(a),age(a)
//    {
//        cout<<"构造函数"<<endl;

//    }
//    void show()
//    {
//        cout<<age<<endl;

//    }
//};

//int main()
//{

//    Person xm(20,"xm",100);
//    xm.show();
//}






//#include<iostream>
//#include<string>
//using namespace  std;

//class Person
//{
//    string name;
//    int age;
//public:
//    Person():name("无名氏"),age(20)
//    {
//        cout<<"无参构造函数"<<endl;
//    }
//    Person(string n,int a):name(n),age(a)
//    {
//        cout<<"有参构造函数"<<endl;
//    }

//    void print()
//    {
//        cout<<"name:"<<name<<"age"<<age<<endl;
//    }

//    void setName(string n)
//    {
//        name=n;
//    }
//};

//int main()
//{
//    Person * p[3]={new Person("小红",18),new Person("tom",25),new Person("xm",12)};


////    Person *p[3];
////    p[0]=new Person("小红",18);
////    p[1]=new  Person("tom",25);
////    Person ps("小明",12);
////    p[2]=&ps;
////    for(int i=0;i<3;i++)
////    {
////        p[i]->print();
////    }
////    delete p[0];
////    delete p[1];

////    Person p[3];
////    p[1].setName("小明");
//    for(int i=0;i<3;i++)
//    {
//        p[i]->print();
//    }
//    delete  p[0];
//    delete  p[1];
//    delete  p[2];
//    return 0;
//}


//#include<iostream>
//using namespace std;
//class Student
//{
//    string name;
//    int value;
//public:
//    Student(string n):name(n)
//    {
//        cout<<"有参构造函数"<<endl;
//        value=0;
//    }

//   Student *add(int num)
//    {
//        value+=num;
//        return this;
//    }

//   Student &sub(int num)
//   {
//        value -=num;
//        return *this;
//   }

//    void show()
//    {
//        cout<<value<<endl;
//    }

//    void fun()
//    {
//        cout<<"name"<<name<<"this"<<this<<endl;
//    }
//};

//int main()
//{
//    Student xm("小明");
//    xm.add(5)->add(10)->add(2)->show();
//    xm.sub(1).sub(2).show();
////    xm.fun();
////    cout<<"xm的地址"<<&xm<<endl;
////    Student tom("tom");
////    tom.fun();
////    cout<<"tom的地址"<<&tom<<endl;
//    return 0;
//}






//#include<iostream>
//#include<string>
//using namespace std;

//class Student
//{
//    int age;
//    string name;
//public:
//    Student()
//    {
//        age=20;
//        name="无名氏";
//        cout<<"无参构造函数"<<endl;
//    }
//    Student (const Student &other)
//    {
//        cout<<"拷贝构造函数"<<endl;
//        this->age=other.age;
//        this->name=other.name;
//    }
//    void show()
//    {
//        cout<<age<<endl;
//    }
//};

//int main()
//{
//    Student stu1;
//    Student stu3(stu1);
//    stu1.show();
//    stu3.show();
//}







//#include<iostream>
//#include<string>
//using namespace  std;

//class Student
//{
//public:
//    int age;
//    string name;
//    Student()
//    {
//        age=20;
//        name="无名氏";
//        cout<<"无参构造函数"<<endl;
//    }
//    Student (string n,int age):name(n),age(age)
//    {

//    }
//    Student (const Student &other)
//    {
//        cout<<"拷贝构造函数"<<endl;
//        this->age=other.age;
//    }

//    void show()
//    {
//        cout<<age<<endl;
//    }
//};

//void fun(int a)
//{
//    a=10;
//}

//void fun2(Student p)
//{
//    p.age=200;
//}

//void fun3(Student *p)
//{
//    p->age=200;
//}

//void fun4(Student &p)
//{
//    p.age=200;
//}

//int main()
//{
//    Student xm("xm",10);
//    fun2(xm);
//    xm.show();
//    fun3(&xm);
//    xm.show();
//    fun4(xm);
//    xm.show();

//}



#include<iostream>
#include<string>
using namespace std;

class StringHandler
{
private:
    string str;
public:
    StringHandler(string str)
    {
        this->str=str;
    }

    StringHandler &append(string str)
    {
        this->str+=str;
        return *this;
    }

    void display()
    {
        cout<<str<<endl;
    }
};

int main()
{

    StringHandler sh("Hello");
    sh.append("  ").append("World").append("!").display();
    return 0;
}








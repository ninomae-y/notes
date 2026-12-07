#include <iostream>

using namespace std;

/*
class Student
{
    string name;
    int age;
public:
    Student(string name,int age):name(name),age(age)
    {
        cout<<"有参"<<endl;
    }

    Student(const Student &other)
    {
        cout<<"拷贝"<<endl;
        this->name=other.name;
        this->age=other.age;
    }

    void show()
    {
        cout<<name<<" "<<age<<endl;
    }
};

void fun(Student p)
{
    p.show();
}

Student fun2()
{
    static Student temp("temp",30);
    return  temp;
}

Student &fun3()
{
    static Student temp ("temp",30);
    return temp;
}

int main()
{
    fun3();
    Student s=fun3();
    Student &ref=fun3();
//    fun2();
  //  Student s=fun2();
//    Student xm("xm",20);
//    fun(xm);
//    Student xh(xm);
  //  Student tom=xm;
    return 0;
}
*/



/*
class A
{
public:
    A()
    {
        cout<<"无参构造函数"<<endl;
    }
    A(int a)
    {
        cout<<"有参构造函数int"<<endl;
    }
    A(int a,string str)
    {
        cout<<"有参构造int ,string"<<endl;
    }
};

class B
{
    A a;
public:
    B():a(2,"hello")
    {
        cout<<"B"<<endl;
    }
};

int main()
{
    B b;
    return 0;
}
*/


class Phone
{
public:
    string  brand;
    string version;
    Phone (string br,string ve):brand(br),version(ve)
    {
        cout<<"phone类的有参构造函数"<<endl;
    }

    void print()
    {
        cout<<"brand:"<<brand<<"version:"<<version<<endl;
    }

    Phone (const Phone &other)
    {
        cout<<"phone拷贝构造函数"<<endl;
        this->brand=other.brand;
        this->version=other.version;
    }
};

class Person
{
public:
    Phone  *p;
    Person()
    {
        p=new Phone ("华为","ios 19");
    }

//    Person(const Person &other)
//    {
//        this->p=other.p;
//        cout<<"拷贝构造函数"<<endl;
//    }

    Person(const Person &other)
    {
//        this->p=other.p;
        this ->p=new Phone(*(other.p));
        cout<<"拷贝构造函数"<<endl;
    }

    void update(string brand)
    {
        p->brand=brand;
    }
};

int main()
{
    Person xixi;
    Person tom(xixi);
    cout<<"xixi"<<xixi.p<<endl<<"tom"<<tom.p<<endl;
    xixi.update("iphone");
    tom.p->print();
    return 0;
}




/*
class Student
{
    string name;
    int score;
public:
    Student()
    {
        cout<<"无参构造函数"<<endl;
        name="name";
        score=60;
    }
    Student (string name,int score):score(score),name(name)
    {
        cout<<"Student..."<<endl;
    }

    void show()
    {
        cout<<name<<" "<<score<<endl;
    }

    void update(string name,int score)
    {
        this->name=name;
        this->score=score;
    }
};
int main()
{
    Student **p=new Student *[3]{new Student("aa",223),new Student("bb",56),new Student ("cc",100)};
    for(int i=0;i<3;i++)
    {
        p[i]->show();
    }
    for(int i=0;i<3;i++)
    {
        delete p[i];
    }
    delete[] p ;
//    Student ps[3];
//    Student *pt[3];
//    Student *p=new Student[3];
//    p[1].update("xiaoming",100);
//    for (int i=0;i<3;i++)
//    {
//        p[i].show();
//    }
//    delete []p;
    return 0;
}
*/





















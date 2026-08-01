#include<iostream>
using namespace std;
/* virtual method */
class A
{
    public:
    int a,b;
    void set()
    {
        cout<<"enter a::=>";
        cin>>a;
        cout<<"enter b::=>";
        cin>>b;
        
    }
    void get()
    {
        cout<<"a = "<<a<<endl;
        cout<<"b = "<<b<<endl;
    }
};
class B :virtual public A
{   
    public:
    void sum()
    {
        cout<<"a + b = "<<a+b<<endl;
    }
};
class C :virtual public A
{
    public:
    void sub()
    {
        cout<<"a - b = "<<a-b<<endl;
    }
};
class D : public B,public C
{
    public:
    void multi()
    {
        cout<<"a * b = "<<a*b<<endl;
    }
    void div()
    {
        cout<<"a / b = "<<a/b<<endl;
    }
};
int main()
{
    D dd;
    dd.set();
    dd.get();
    dd.sum();
    dd.sub();
    dd.multi();
    dd.div();
}
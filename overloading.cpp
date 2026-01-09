#include<iostream>
using namespace std;
void display()
{
    cout<<"This method overloading"<<endl;
}
void display(int ){
    cout<<"This is polymorphism"<<endl;
}
int main()
{
    display(2);
}
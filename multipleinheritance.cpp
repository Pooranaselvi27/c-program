#include<iostream>
using namespace std;
class father{
    public :
    string carname="bmw";
};
class mother{
    public :
    string carname="audi";
};
class son : public father,public mother{

};
int main(){
    son f;
    cout<<f.mother::carname<<endl;
    
}

#include<iostream>
using namespace std;
class father {
    public:
    string carname="audi";
} ;
class mother{
    public:
    string carname="benz";
    
} ; 
class son : public father,public mother{

};
class grandson : public son{

};
int main(){
    grandson f;
    cout<<f.father::carname<<endl;
}
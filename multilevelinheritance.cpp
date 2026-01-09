#include<iostream>
using namespace std;
class father{
    public :
    string carname="audi";
};
class son : public father {

};
class grandson :public father{

};
int main(){
    son f ;
    cout<<f.carname<<endl;
    grandson g;
    cout<<g.carname<<endl;
}


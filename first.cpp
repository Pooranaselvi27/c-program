#include<iostream>
using namespace std;
class atm{
    private:
    string username;
    int cardno;
    int pinno;
    public :
    atm(string username,int cardno,int pinno){
        this->username=username;
        this->cardno=cardno;
        this->pinno=pinno;
        cout<<username<<endl;
        cout<<cardno<<endl;
        cout<<pinno<<endl;
    }

};
int main(){
    atm("poorana",634567,6765);
}




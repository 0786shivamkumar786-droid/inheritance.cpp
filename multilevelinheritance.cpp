#include<iostream>
using namespace std;
class grandfather{
    public:
    void showgrandfather(){
        cout<<"this is my grandfather class"<<endl;

    }
};
class father: public grandfather{
    public:
    void showfather(){
        cout<<"this is father class"<<endl;
    }
};
class child: public father{
    public:
    void showchild(){
        cout<<"this is child class"<<endl;
    }
};
int main(){
    child c1;
    c1.showgrandfather();
    c1.showfather();
    c1.showchild();
return 0;
};
#include <iostream>
using namespace std;
class Show{
    public:
    int show(int a){return a;}
    double show(double a){return a;}
    char show(char a){return a;}
};
int main(){
    Show c1;
    cout<<"Integer: "<<c1.show(18)<<endl;
    cout<<"FLoat: "<<c1.show(22.22)<<endl;
    cout<<"Character: "<<c1.show('D')<<endl;
}
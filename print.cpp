#include <iostream>
using namespace std;
class Print{
    public:
    int printVal(int a){return a;}
    double printVal(double a){return a;}
};
int main(){
    Print obj;
    cout<<"Integer: "<<obj.printVal(18)<<endl;
    cout<<"Double: "<<obj.printVal(69.10)<<endl;
}
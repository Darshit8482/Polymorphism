#include <iostream>
using namespace std;
class Add{
    public:
    int add(int a, int b){return a + b;}
    float add(float a, float b){return a + b;}
};
int main(){
    Add obj;
    cout<<"Integer: "<<obj.add(20,18)<<endl;
    cout<<"float: "<<obj.add(22.00f, 18.00f)<<endl;
}
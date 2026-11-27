#include <iostream>
using namespace std;
class Student{
    public:
    string display(string name){return name;}
    int display(int rollno){return rollno;}
};
int main(){
    Student obj;
    cout<<"Student name is "<<obj.display("Darshit")<<endl;
    cout<<"Roll no: "<<obj.display(47)<<endl;
}
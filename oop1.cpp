#include <iostream>
using namespace std;
class student{
    public:
    string name;
    string dep;
    int roll;
    void display(){
        cout<<"Well come "<<endl;
    }
    private:
    int fee;
    

};
int main (){
    student n;
    cout<<"Enter name "<<endl;
    cin>>n.name;
    cout<<"Enter department "<<endl;
    cin>>n.dep;
    cout<<"Enter roll "<<endl;
    cin>>n.roll;
    cout<<"Name is "<<n.name<<endl;
    cout<<"Department is "<<n.dep<<endl;
    cout<<"Roll no:"<<n.roll<<endl;
    
    return 0;


}
#include<iostream>
#include<string>
using namespace std;
// base class Person
class Person{
    protected:
    string name;
    int age;
    public:
    Person(){
        cout<<"enter the name:";
        getline(cin,name);
        cout<<"age:";
        cin>>age;
    }

};
// base class Academics
class Academics{
    protected:
    int rollno;
    int marks[3];

    public:

    Academics(){
        cout<<"enter rollno:";
        cin>>rollno;
        for(int i=0;i<3;i++){
            cout<<"sub"<<i+1<<":";
            cin>>marks[i];
        }
    }

};
// derived class Students
class Students :public Person,public Academics{
    protected:
    int totalmarks=0;
    float percent;
    public:
    void calculatemarks(){
        for(int i=0;i<3;i++){
            totalmarks+=marks[i];
        }
        percent=totalmarks/3.0;
    }
    void display(){
        cout<<"****student deatails**"<<endl;
        cout<<"name="<<name<<endl;
        cout<<"age="<<age<<endl;
        cout<<"marks in 3 subjects"<<endl;
        for(int i=0;i<3;i++){
            cout<<"subject"<<i+1<<":";
            cout<<marks[i]<<endl;
        }
        cout<<"toatlmarks="<<totalmarks<<endl;
        cout<<"percent="<<percent<<endl;
    }

};
int main(){
    Students s1;
    s1.calculatemarks();
    s1.display();

    return 0;
}
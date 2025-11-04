#include<iostream>
#include<string>
using namespace std;

class person{
  protected:
  string name;
  int age;
  public:
  person(){
    cout<<"enter the name:";
    getline(cin,name);
    cout<<"enter the age:";
    cin>>age;
  }


};

class academics{
  protected:
  int rollno;
  int marks[3];
  public:
  academics(){
    cout<<"enter the roll no:";
    cin>>rollno;
    cout<<"\nenter the marks of 3 sujects:\n";
    for(int i=0;i<3;i++){
      cout<<"enter  the student "<<i+1<<":";
      cin>>marks[i];
    }
  }

};

class students:public person,public academics{
  protected:
  int totalmarks=0;
  float percent;
  public:
  void calulate(){
    for(int i=0;i<3;i++){
      totalmarks+=marks[i];

    }
    percent=totalmarks/3.0;
  }
  void display(){
    cout<<"students details:"<<endl;
    cout<<"name="<<name<<endl;
    cout<<"age="<<age<<endl;
    cout<<"rollno="<<rollno<<endl;
    cout<<"marks of three subjects is:";
    for(int i=0;i<3;i++){
      cout<<marks[i]<<" ";
    }
    cout<<"totalmarks="<<totalmarks<<endl;
    cout<<"percent="<<percent<<endl;
  }






};
int main(){
students s1;
s1.calulate();
s1.display();

  return 0;
}
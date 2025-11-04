#include<iostream>
using namespace  std;
class Rectangle{
    private:
    double length;
    double width;
  
    public:

    Rectangle(){
        length=1;
        width=1;

    }
    Rectangle(double  l,double  W){
        length=l;
        width=W;
    }
    double calulcatearea(){
        return length*width;
    }
    void display(){
        cout<<"length="<<length<<endl;
        cout<<"width="<<width<<endl;
        cout<<"area="<<calulcatearea()<<endl;
    }

};

int main(){
    Rectangle r1;
    r1.display();

    Rectangle r2(3.2,4.5);
    r2.display();

}

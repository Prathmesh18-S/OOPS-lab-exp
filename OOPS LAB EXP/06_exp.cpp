#include<iostream>
#include<iomanip> // for setw and setfill or input output manipulation
using namespace std;

class Time{
    private:
        int hour;
        int min;
    public:
        Time(int h=0,int m=0){
            hour=h;
            min=m;
        }
        // friend function declarations for input and output overloading
        friend istream&operator >>(istream &in,Time &t);
        friend ostream&operator <<(ostream &out,Time &t); 
};
// definition of friend functions
istream&operator >>(istream &in,Time &t){
    cout<<"Enter hours:";
    in>>t.hour;
    cout<<"Enter minuted:";
    in>>t.min;
    if(t.min>=0){ // minutes must be positive
        t.hour+=t.min/60; // convert extra minutes to hours ex:1hour 75min = 2hour 15min
        t.min%=60;// keep only the remainder minutes
    }
    return in;// return the istream object
}

// defination of friend function for output
// setw is used spaces reserved and setfill is used to fill the spaces with ('0') quotes imp
// it is for time format like 02:05 instead of 2:5
ostream&operator <<(ostream &out,Time &t){
    out<<setw(2)<<setfill('0')<<t.hour<<":"<<setw(2)<<setfill('0')<<t.min<<endl;
    return out;
} 

int main(){
    Time t1;
    cin>>t1;
    cout<<t1;
    return 0;
}
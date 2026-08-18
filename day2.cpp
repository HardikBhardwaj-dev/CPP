#include<iostream>
using namespace std;

class Rectangle{
    public:
        int length;
        int breadth;

    int input(){
        cout<< "Enter the length of the rectangle: "<<endl;
        cin>>length;
        cout<<"Enter the breadth of the rectangle: "<<endl;
        cin>>breadth;
    }

    int area(){
        cout<<"The area of the rectangle is: "<<endl;
        int area;
        area= length*breadth;
        cout<< area<<endl;;
    }

    int display(){
        cout<<"Length: "<<length<<endl;
        cout<<"Breadth: "<<breadth<<endl;
    }

};
int main(){
    Rectangle r1,r2;
    r1.input();
    r1.area();
    r1.display();
    r2.input();
    r2.area();
    r2.display();
}
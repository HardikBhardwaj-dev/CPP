#include <iostream>
using namespace std;

int calcualte(int a, int b){
    int sum=a+b;
    return sum;
}

int calcualte(double a, double b){
    double sum= a+b;
    return sum;
}

int calcualte(int a, int b, int c){
    int sum= a+b+c;
    return sum;
}


int main(){
    int a=2;
    int b=3;
    int c=4;
    cout<<calcualte(a,b)<<endl;
    cout<<calcualte(a,b)<<endl;
    cout<<calcualte(a,b,c)<<endl;
}
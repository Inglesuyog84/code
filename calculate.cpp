#include<iostream>
using namespace std;
//using inline function 

inline int add(int a, int b){return a+b;}
inline int sub(int a, int b){return a-b;}
inline int mul(int a,int b){return a*b;}
inline int divi(int a, int b){return a/b;}

int claculate(int a, int b,char op){

    switch(op){
        case '+' :return(a+b);
        case '-' :return(a-b);
        case '*' :return(a*b);
        case '/' :return(b!=0)? divi(a,b):0;
        defult:
        cout<<"invalid operater ";
        return 0;

    }
}

double claculate(double a, double b, char op){
    switch(op){

        case '+':return(a+b);
        case '-':return(a-b);
        case '*':return(a*b);
        case '/':return(b!=0)?  a/b :0;
        defult:
        cout<<"invalid oprateer";
        return 0;

    }
}
int main(){
    double a,b;
    char op;

    cout<<"Enter expression";
    cin>>a>>op>>b;

    if((int)a==a &&(int)b == b){
        cout<<"Result :"<<claculate((int)a,(int)b,op);
    }else{
        cout<<"Result :"<<claculate(a,b,op);
    }
    return 0;
}
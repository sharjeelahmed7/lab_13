#include<iostream>
using namespace std;
int fact(int n,int factorial){
    if (n==0 || n==1)
        return factorial;
        else
        return fact(n-1,factorial*n);
    
     
}
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    int factorial=1;
    cout<<"Factorial is : "<<fact(n,factorial);

    return 0;
}
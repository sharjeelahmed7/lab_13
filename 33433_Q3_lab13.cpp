#include<iostream>
#include<string>
using namespace std;
bool sub(string a, string b,int i=0,int j=0){
    if (i==a.length())
        return true;
    if (j==b.length())
        return false;
    if (a[i]==b[j])
        return sub(a,b,i+1,j+1);
    else
        return sub(a,b,i,j+1);  
  
}
  
int main(){
    string a,b;
    cout<<"Enter first word : ";
    cin>>a;
    cout<<"Enter second word : ";
    cin>>b;
    if(sub(a,b))
        cout<<"True";
    else
        cout<<"False";

    return 0;
}
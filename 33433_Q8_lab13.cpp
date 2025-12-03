#include<iostream>
#include<string>
using namespace std;
struct st{
    string name;
    int erp;
    double gpa;
};
void getinfo(st s[],int n){
   for(int i=0;i<n;i++){
       cout<<"\nEnter Student "<<i+1<<" Name : ";
         cin>>s[i].name;
       cout<<"\nEnter Student "<<i+1<<" ERP : ";
       cin>>s[i].erp;
       cout<<"\nEnter Student "<<i+1<<" GPA : ";
       cin>>s[i].gpa;
         }
   }
void printinfo(st s[],int n){
    for(int i=0;i<n;i++){
        cout<<"\nStudent "<<i+1<<" Name : "<<s[i].name;
        cout<<"\nStudent "<<i+1<<" ERP : "<<s[i].erp;
        cout<<"\nStudent "<<i+1<<" GPA : "<<s[i].gpa;
        }
    }
int main(){
    int n;
    cout<<"How many Student's Informatin ? ";
    cin>>n;
    st* s=new st[n];
    getinfo(s,n);
    printinfo(s,n);
    
}
#include<iostream>
using namespace std;
struct phone{
    int ac;
    int e;
    int n;
};
void print(phone p){
    cout<<"("<<p.ac<<") "<<p.e<<"-"<<p.n<<endl;
}
int main(){
    phone p1,p2;
    p1.ac=212;
    p1.e=767;
    p1.n=8900;
    cout<<"Area code : ";
    cin>>p2.ac;
    cout<<"\nExchange : ";    
    cin>>p2.e;
    cout<<"\nNumber : ";
    cin>>p2.n;
    cout<<"\n My number is ";
    print(p1);
    cout<<" Your number is ";   
    print(p2);


    return 0;
}
#include<iostream>
using namespace std;
int search(int arr[],int s,int n,int i=0){
    if(i==s){
        return -1;
    }
    if(arr[i]==n){
        return i;
    }
    return search(arr,s,n,i+1);
}
int main(){
    int s,n;
    cout<<"Enter size of array :";
    cin>>s;
    int arr[s];
    cout<<"Enter elements of array :";  
    for(int i=0;i<s;i++){
        cin>>arr[i];
    }
    cout<<"Which number to search :";
   cin>>n;
    int res=search(arr,s,n);
    if(res==-1){
        cout<<"Not found";
    }else{
        cout<<"Found at index "<<res;
    }

    return 0;
}
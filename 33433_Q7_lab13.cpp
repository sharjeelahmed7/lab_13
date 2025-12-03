#include<iostream>
using namespace std;
struct CGPA{
    double num;
};
struct course{
    string name1;
    string name2;
    double gpa1;
    double gpa2;
};
struct address{
    string street;
    string city;
    string state;
    int zip;
};
void getdata(CGPA &cgp, course &c, address &a){
    cout<<"\nEnter CGPA : ";
    cin>>cgp.num;
    cout<<"\nEnter Course 1 name : ";
    cin>>c.name1;
    cout<<"\nEnter Course 1 GPA : ";
    cin>>c.gpa1;
    cout<<"\nEnter Course 2 name : ";
    cin>>c.name2;
    cout<<"\nEnter Course 2 GPA : ";
    cin>>c.gpa2;
    cout<<"\nEnter Street : ";
    cin>>a.street;
    cout<<"\nEnter City : ";
    cin>>a.city;
    cout<<"\nEnter State : ";
    cin>>a.state;
    cout<<"\nEnter Zip : ";
    cin>>a.zip;
}
void printdata(CGPA cgp, course c, address a){
    cout<<"\nCGPA: "<<cgp.num<<endl;
    cout<<"Courses: "<<c.name1<<" (GPA: "<<c.gpa1<<"), "<<c.name2<<" (GPA: "<<c.gpa2<<")"<<endl;
    cout<<"Address: "<<a.street<<", "<<a.city<<", "<<a.state<<" - "<<a.zip<<endl;
}
int main(){
CGPA cgp1, cgp2;
course c1, c2;
address a1, a2;
getdata(cgp1, c1, a1);
getdata(cgp2, c2, a2);
cout<<"\nStudent 1 Details:\n";
printdata(cgp1, c1, a1);
cout<<"\nStudent 2 Details:\n";
printdata(cgp2, c2, a2);
if(cgp1.num > cgp2.num){
    cout<<"\nStudent 1 has a higher CGPA.";
}else if(cgp2.num > cgp1.num){
    cout<<"\nStudent 2 has a higher CGPA.";
}
if(c1.gpa1>c2.gpa1){
    cout<<"\nStudent 1 has a higher GPA in "<<c1.name1;
}else if(c2.gpa1>c1.gpa1){
    cout<<"\nStudent 2 has a higher GPA in "<<c2.name1;
}
if(c1.gpa2>c2.gpa2){
    cout<<"\nStudent 1 has a higher GPA in "<<c1.name2;
}else if(c2.gpa2>c1.gpa2){
    cout<<"\nStudent 2 has a higher GPA in "<<c2.name2;
}

    return 0;
}
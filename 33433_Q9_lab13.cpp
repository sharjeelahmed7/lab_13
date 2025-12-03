#include<iostream>
using namespace std;

struct Complex{
    int real;
    int imag;
};

Complex read(){
    Complex c;
    cout << "Enter Real Part: ";
    cin >> c.real;
    cout << "Enter Imaginary Part: ";
    cin >> c.imag;
    return c;
}

void write(Complex c){
    cout << c.real << " + " << c.imag << "i" << endl;
}

Complex add(Complex a, Complex b){
    Complex r;
    r.real = a.real + b.real;
    r.imag = a.imag + b.imag;
    return r;
}

Complex multiply(Complex a, Complex b){
    Complex r;
    r.real = a.real * b.real - a.imag * b.imag;
    r.imag = a.real * b.imag + a.imag * b.real;
    return r;
}

int main(){
    cout << "Enter First Complex Number\n";
    Complex c1 = read();

    cout << "Enter Second Complex Number\n";
    Complex c2 = read();

    Complex sum = add(c1, c2);
    Complex product = multiply(c1, c2);

    cout << "Sum: ";
    write(sum);

    cout << "Product: ";
    write(product);
}

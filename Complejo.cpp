#include <iostream>
using namespace std;

class Complejo {
    
    public:
    double real; // Hice los atributos públicos para no hacerle getters
    double imag;
    Complejo(double _real, double _imag){
        real = _real;
        imag = _imag;
    }
    Complejo operator + (Complejo num){
        Complejo new_complejo(0,0);
        new_complejo.real =  real + num.real;
        new_complejo.imag = imag + num.imag;
        return new_complejo;
    }
    Complejo operator - (Complejo num){
        Complejo new_complejo(0,0);
        new_complejo.real =  real - num.real;
        new_complejo.imag = imag - num.imag;
        return new_complejo;
    }
    Complejo operator * (Complejo num){
        Complejo new_complejo(0,0);
        new_complejo.real =  ((real * num.real) - (imag * num.imag));
        new_complejo.imag = ((real * num.imag) + (imag * num.real));
        return new_complejo;
    }
    Complejo operator / (Complejo num){
        Complejo new_complejo(0,0);
        new_complejo.real =  ((real * num.real) + (imag * num.imag)) / ((num.real * num.real) + (num.imag * num.imag));
        new_complejo.imag = ((imag * num.real) - (real * num.imag)) / ((num.real * num.real) + (num.imag * num.imag));
        return new_complejo;
    }
    

};
int main(){
    Complejo z1(2,3);
    Complejo z2(3,2);
    Complejo z3(0,0);

    z3 = z1 + z2;
    cout << "\nSUMA:" << endl;
    cout << "Parte real: " << z3.real << endl;
    cout << "Parte imaginaria: " << z3.imag << "i" << endl;
    cout << "------------------";
    
    z3 = z1 - z2;
    cout << "\nRESTA:" << endl;
    cout << "Parte real: " << z3.real << endl;
    cout << "Parte imaginaria: " << z3.imag << "i" << endl;
    cout << "------------------";

    z3 = z1 * z2;
    cout << "\nMULTIPLICACIÓN:" << endl;
    cout << "Parte real: " << z3.real << endl;
    cout << "Parte imaginaria: " << z3.imag << "i" << endl;
    cout << "------------------";

    z3 = z1 / z2;
    cout << "\nDIVISION:" << endl;
    cout << "Parte real: " << z3.real << endl;
    cout << "Parte imaginaria: " << z3.imag << "i" << endl;
    cout << "------------------";

    return 1;
}   
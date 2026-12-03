#include <iostream>
#include <string>

using namespace std;

class basicCalculator { //class name must be the same as the file name
    public: //makes the class accessible
    double add(double a, double b){
        return a + b;
    }
    double substract(double a, double b){
        return a - b;
    }
    double multiply(double a, double b){
        return a * b;
    }
    double divide(double a, double b){
        if(b==0){
            cout << "Error: Invalid! "<< endl;
        }else{
            return a/b;
        }
    }
};

int main (){
    basicCalculator calc; //declares the object class
    double num1, num2; //defines variables
    char op;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter operator(+, -, *, /): ";
    cin >> op;

    cout << "Enter the second number: ";
    cin >> num2;


    switch (op) {
        case '+':
            cout <<"Result: "<< calc.add(num1, num2)<< endl;
            break;
        case '-':
            cout <<"Result: "<< calc.substract(num1, num2)<<endl;
            break;
        case '*':
            cout <<"Result: "<< calc.multiply(num1, num2)<<endl;
            break;
        case '/':
            cout <<"Result: "<< calc.divide(num1, num2)<<endl;
            break;
        default:
            cout <<"Invalid operator "<<endl;
            break;
        
    }
    
}

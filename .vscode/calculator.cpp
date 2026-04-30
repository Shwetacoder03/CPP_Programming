#include<iostream>
using namespace std;

double add(double a ,double b){
    return a+b;}

    double subtract(double a ,double b){
        return a - b;
    }
    double multiply(double a,double b){
        return a* b;
    } 
    double divide(double a,double b){
        if(b != 0){
            return a/b;
        }else{
            cout<<"Error! Division by zero."<<endl;
            return 0;
        }
    }
    
    int main (){
        double num1,num2;
        int choice;
        
        cout<<"Select operation:"<<endl;
        cout<<"1.add"<<endl;
        cout<<"2.subtract"<<endl;
        cout<<"3.multiply"<<endl;
        cout<<"4.divide"<<endl;

        cout<<"Enter choice(1/2/3/4):";
        cin>>choice;

        if(choice >= 1 && choice <= 4 ){
            cout<< "Enter first number:";
            cin>> num1;
            cout<<"Enter second number:";
            cin>> num2;
           
         switch (choice){
        case 1:
            cout<<"The result is:"<<add(num1,num2)<< endl;
            break;
        case 2:
            cout<<"The result is:"<<subtract(num1,num2)<< endl;
            break;
        case 3:
            cout<<"The result is:"<<multiply(num1,num2)<< endl;
            break;
        case 4:
            cout<<"The result is:"<<divide(num1,num2)<< endl;
            break;
            default:
                cout<<"Invalid choice!"<<endl;
             
        }
    }else{
        cout<<"Invalid choice!"<<endl;
     }

     return 0;
    }

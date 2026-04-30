/*#include <iostream>
using namespace std;
int main(){
    int num1,num2;
    cout<<"Enter the value of num1:"<<endl;
    cin>>num1;

    cout<<"Enter the value of num2:"<<endl;
    cin>>num2;

    cout<<"The sum is "<< num1+num2 ;
    return 0;
}*/

/*include <iostream>
using namespace std;
int main(){
   // const int length = 40;
   // char message[length];

    //cout<< "Enter a sentence on the line below." <<endl;
    //cin>>message;

    //cout<< message <<endl;
}*/

/*#include<iostream>
using namespace std;
int main(){
const int LENGTH = 21;
char message[LENGTH];

 cout << "Enter a sentence on the line below." << endl;
 cin.getline(message, LENGTH, '\n');
 cout << message << endl;
}*/

/*#include<iostream>
using namespace std;
int main(){
    const int LENGTH = 21;
char message[LENGTH];
int i;
cout << "Enter a sentence on the line below." << endl;
cin >> message[0];

i = 0;
 while (i < LENGTH - 1 && message[i] != '\n')
 {
 ++i;
 cin >> message[i];
 }
 message[i] = '\0'; // Replace '\n' if that was read.
 // Otherwise replace the last character read.
 cout << message << endl;
}*/


/*#include<iostream>
using namespace std;

int sum_from_to(int first, int last){ // Function declaration
int sum = 0;

    if (first <= last) {
        for (int i = first; i <= last; ++i)
            sum += i;
    } else {
        for (int i = first; i >= last; --i)
            sum += i;
    }

    return sum;
}


int main() {
    cout << sum_from_to(4, 7) << endl;    // 22
    cout << sum_from_to(-3, 1) << endl;   // -5
    cout << sum_from_to(7, 4) << endl;    // 22
    cout << sum_from_to(9, 9) << endl;    // 9
    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    float s = 34.6;
    long double b = 3.6;
cout << "The size of 34.6   "<<sizeof(34.6)<< endl;
cout << "The size of 34.6f  "<<sizeof(34.6f)<< endl;
cout << "The size of 34.6F  "<<sizeof(34.6F)<< endl;
cout << "The size of 34.6l  "<<sizeof(34.6l)<< endl;
cout << "The size of 34.6L  "<<sizeof(34.6L)<< endl;
return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    int i = 1;
    //This is a while loop
// while(i < 20){
// cout<< "Value of i:" << i <<endl;
// i++;
// }
     
    //This is a if-else statement
    //if(i >= 100){
    //   cout<< "the value is 100."<<endl;
    //}else{
    //  cout <<"the value is not 100."<<endl;
    // }
    // return 0;


    //This is for loop
    for(i; i<30 ; i++){
        cout << i << endl;
    }
    return 0;
    }*/

    /*#include<iostream>
    using namespace std;
    int main(){
        for ( int i = 0; i < 40; i++)
        {
           // cout<<i<<endl;
            if(i==20){
               // break;
               continue;
            }
            cout<<i<<endl;
        }
        
        return 0;
    }*/

    /*#include<iostream>
    using namespace std;
    int main(){
        int p = 2000, r = 5, t = 2;
         int SI = p*r*t/100;
          cout<<SI<<endl;
        return 0;
    }*/

    /*#include<iostream>
    using namespace std;
    int main(){
        int a = 5, b = 10;
        if(a > b){
        //   cout<<"This is a max number"<<endl;
        //}else{
        //    cout<<"This is a not max number";
    
        cout << a <<  " is the maximum number." <<endl;
        }else if(b > a){
            cout<< b << " is the maximum number." <<endl;
        }else{
            cout<< "Both number are equal."<<endl;

        }
        return 0;
    }*/

    /*#include<iostream>
    using namespace std;
    int main(){
        int i = 1;
        int n = 5;
        long  long factorial = 1 ;
        if(n < 0){
            cout<< "Factorial is not defined for negative number."<<endl;
       }else{
        while(i <= n){
            factorial *= i;
            ++i;
        }
         cout<<"Factorial of  " << n << " is " << factorial << endl;
       }
            

         return 0;
    }*/

    /*#include<iostream>
    using namespace std;
    int main(){
        int age;
              cout<<"Enter the age:"<<endl;
              cin>>age;
        if(age >= 18){
            cout<< "This is get a driving license " << age <<endl;

        }else{
            cout<< "This is not get a driving license " << age <<endl;
        }
        return 0;
    }*/

    #include<iostream>
    using namespace std;
    int main(){
        int marks[] = {23, 45, 67, 23};

        int mathmarks[4] = {467, 564, 7864,235};
          cout<<"There are mathmarks"<<endl;
        cout<<mathmarks[0]<<endl;
        cout<<mathmarks[1]<<endl;
        cout<<mathmarks[2]<<endl;
        cout<<mathmarks[3]<<endl;

        marks[2] = 432;
        cout<<"There are marks"<<endl;
        //cout<<marks[0]<<endl;
        //cout<<marks[1]<<endl;
        //cout<<marks[2]<<endl;
        //cout<<marks[3]<<endl;

         
         for(int i = 0; i < 4; i++){
           cout<<"The value of marks "<<i<< " is " <<marks[i]<<endl;
         }


        return 0;
    }
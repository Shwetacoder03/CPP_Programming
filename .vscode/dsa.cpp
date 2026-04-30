/*#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i = 1;i <= n; i++){
        for(int j = 1; j <= n; j++){
            cout << "*" << "  ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    int n = 10;
    for(int i = 0;i < n; i++){
          char ch = 'A';
        for(int j = 0; j < n; j++){
            cout << ch << " ";
            ch = ch + 1;
        }
        cout<<endl;
    }
    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    int n =3 ;
    int num =1;
    for(int i =0; i<n; i++){
        for(int j =-0; j<n; j++){
            cout<<num<<" ";
             num++;
        }
        cout<<endl;
    }
    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
     int n = 5;
     char ch = 'A';
    for(int i = 0;i < n; i++){
        for(int j = 0; j < n; j++){
            cout << ch <<" ";
            ch++;
        }
        cout<<endl;
    }
    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    int n = 10;
    for (int i = 0; i < n; i++){
        for (int j = 0; j <i+1; j++){
            cout<< "* "; 
        }
        cout<<endl;
    }
     return 0;
}*/


/*#include<iostream>
using namespace std;
int main(){
    int n =4;
    for(int i =0; i<n; i++){
        for(int j =0; j<i; j++){
            cout<<" ";
        }
        for(int j =0; j<n-i; j++){
            cout<<(i+1);        }
            cout<<endl;
    }
    return 0;
}*/

//pyramid patterns
/*#include<iostream>
using namespace std;
int main(){
    int n =4;
    for(int i =0; i<n; i++){
        for(int j =0; j<n-i-1; j++){
            cout<<" ";
        }
        for(int j =1; j<i+1; j++){
            cout<<j;        
        }
        for(int j = i; j>0; j--){
            cout<<j;
        }
            cout<<endl;
    }
    return 0;
}*/

//Butterfly pattern
/*#include <iostream>
using namespace std;

int main() {
    int n = 4;

    // Upper half
    for (int i = 1; i <= n; i++) {
        // Left wing
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }

        // Spaces between wings
        int spaces = 2 * (n - i);
        for (int j = 1; j <= spaces; j++) {
            cout << "  ";
        }

        // Right wing
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    // Lower half
    for (int i = n; i >= 1; i--) {
        // Left wing
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }

        // Spaces between wings
        int spaces = 2 * (n - i);
        for (int j = 1; j <= spaces; j++) {
            cout << "  ";
        }

        // Right wing
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}*/

//inverted right half paramid
/*#include<iostream>
using namespace std;
int main(){
    int n =5;
    for(int i=0; i<n; i++){
        for(int j =0; j<n-i; j++){
            cout<<" * ";
        }
        cout<<endl;
    }
    return 0;
}*/

//inverter left half pyramid
/*#include<iostream>
using namespace std;
int main(){
    int n=5;
    for(int i=0; i<=n; i++){
        for(int j=0;j<i; j++){
            cout<<"  ";
        }
        for(int j=0; j<n-i; j++){
            cout<<" *";
        }
        cout<<endl;
    }
    return 0;
}*/

//intverter full pyramid
/*#include<iostream>
using namespace std;
int main(){
    int n =5;
    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++){
            cout<<" ";
        }
        for(int j=0; j<n-i; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}*/

//Rhombus pattern
/*#include<iostream>
using namespace std;
int main(){
    int n =5;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i-1; j++){
            cout<<" ";
        }
        for(int j=0; j<n-1; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}*/

//Diamond pattern
/*#include<iostream>
using namespace std;
int main(){
    int n=3;
    for(int i=0; i<n; i++){
        for(int j=0; j<n - i - 1; j++){
            cout<<" ";
        }
        for(int j=0; j < 2* i + 1; j++){
            cout<<"*";
        }
    cout<<endl;
    }
    for(int i = n - 2; i >= 0; i--) {
        for(int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }
        for(int j = 0; j < 2*i + 1; j++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}*/

//Hollow square pattern
#include<iostream>
using namespace std;
int main(){
    int n=6;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
        if(i == 0 || i == n-1 || j == 0 || j == n-1){
            cout<<"*";
        }
         else
            cout<<" ";
    }
    cout<<endl;
}
    return 0;
}



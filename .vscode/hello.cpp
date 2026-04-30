/*#include <iostream>
using namespace std;
int main(){
    cout<<"Hello, World!";
}*/

/*#include <iostream>
using namespace std;
int main()
{
 int n;
 cout << (n = 4) << endl;
 cout << (n == 4) << endl;
 cout << (n > 3) << endl;
 cout << (n < 4) << endl;
 cout << (n = 0) << endl;
 cout << (n == 0) << endl;
 cout << (n > 0) << endl;
 cout << (n && 4) << endl;
 cout << (n || 4) << endl;
 cout << (!n) << endl;
 return 0;
} */

/*#include<iostream>
using namespace std;
int main(){
    int age ;
    switch(age = 18){
        case 18:
              cout<<"The age of 18, you can vote" <<endl;
              break;
        case 23:
              cout<<"The age of 23, you can vote" <<endl;
              break;
        case 2:
              cout<<"The age of 2, you are child and you can not vote" <<endl;
              break;
        default:
              cout<<"The vote date is ending for today"<<endl;      
    }
}*/

/*#include<iostream>
using namespace std;
int main(){
      int i = 1; 
      do{
            cout<<i*6<<endl;
            i++;
      }while(i<=10);
         
         return 0;
      
          
}*/

/*#include<iostream>
using namespace std;

      void digit_name(int n){
            switch(n){
                  case 1: cout<< "one"<<endl;; 
                  break;
                  case 2: cout<< "two"<<endl;; 
                  break;
                  case 3: cout<< "three"<<endl;; 
                  break;
                  case 4: cout<< "four"<<endl;; 
                  break;
                  case 5: cout<< "five"<<endl;; 
                  break;
                  case 6: cout<< "six"<<endl;; 
                  break;
                  case 7: cout<< "seven"<<endl;; 
                  break;
            default:
                  cout<< "digital error" <<endl;
            }
      }
      int main(){

      digit_name(7);
      digit_name(0);
      return 0;
      }*/

#include<iostream>
using namespace std;
int main(){
      int i = 1;
      int n = 50;
      int evensum = 0;
      while(i <= n){
            if(i%2 == 0){
            evensum += i;
            ++i;
      
            }
      }
       cout<<evensum<<endl;
      return 0;

}
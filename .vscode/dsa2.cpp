/*#include<iostream>
using namespace std;
      int decToBinary(int decnum){
    int ans =0;
    int pow =1;
    while(decnum>0){
       int rem = decnum%2;
       decnum = decnum/2;

       ans += (rem * pow);
       pow *= 10;
       }
       return ans; 
    } 
       int main(){
        //int decnum = 50;
        //cout << decToBinary(decnum) <<endl;

        for(int i =1; i<=10; i++){
         cout << decToBinary(i) << endl;
        }
       return 0;
}*/
 
/*#include<iostream>
using namespace std;
int SumOfDigits(int num){
    int digSum = 0;

    while(num > 0){
      int lastDig = num%10;
      num = num/10;

      digSum += lastDig;
    }
      return digSum;
    }
int main(){
   cout<< SumOfDigits(2356)<<endl;
   return 0;
}*/

#include<iostream>
using namespace std;
      
  int isPrime(int n){
    if (n<=1){
      return false;
    }
    for(int i = 2; i<=n; i++){
      if(n % i ==0){
        return false;
      }else
      return true;
    }
  }
  int main(){
    cout<<isPrime(10)<<endl;
    cout <<isPrime(7)<<endl;
    cout<<isPrime(5)<<endl;
    cout <<isPrime(8)<<endl;

   return 0;
}
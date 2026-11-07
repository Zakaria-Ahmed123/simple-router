#include<iostream>
#include <math.h> 
#define MAX_SIZE 1000005
using namespace std;

void natural (int n){
  if (n >= 0){
    cout << n << endl; 
    natural(n - 1); 
  }
}

int sum (int n){
  if (n <= 0) {
    return 0;
  }  

  if (n == 1){
    return 1; 
  }

  return n + sum(n-1); 
}

int HCF(int m, int n){
  if (m == n)
   return n; 

  if (m > n)
     return HCF(m - n, n);
  else
     return HCF(m, n-m); 
}

int power(int n, int m){
   if (m == 1){
     return n; 
   }

   return n * power(n , m - 1); 
}

bool power_of_two(int n){
  if (n == 2){
    return true; 
  }

  if (n % 2 != 0){
    return false;  
  }

  n =  n / 2; 
  return power_of_two(n); 
}

int main() {
  int number = HCF(20,30); 
  cout << number << endl;    
  return 0; 
}
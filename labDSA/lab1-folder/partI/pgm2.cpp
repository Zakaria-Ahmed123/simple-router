#include<iostream> 
#define MAX_SIZE 1000005
using namespace std; 

bool isPrime(int n = 5){
  if (n <= 1){
    return false;
  }
  
  for (int i = 2; i < n; i++){
      if (n % i == 0) { 
        return false; 
      } 
    } 
  return true; 
}


void primesInterval(int start=2, int end=5){
  int counter = 0; 
  for (int i = start; i <= end; i++){
    if (isPrime(i)){
      counter++;
      cout << "prime number "<< counter << " : " << i<< endl;   
    }
  }
}

int nthPrime(int n = 5)
{
    int count = 0; 
    for (int p = 2; p * p < MAX_SIZE; p++) {
        if (isPrime(p)){
          count++; 
          if (count == n){
            return p; 
          }
        }
    }
    return 0; 
}

int main() { 
  bool prime = isPrime(); 
  prime ? cout << "This is a prime number \n" :  cout << "This is a prime number \n" ; 
  primesInterval();
  cout << "the 5-th prime number is : " << nthPrime() << endl;    
  return 0; 
}
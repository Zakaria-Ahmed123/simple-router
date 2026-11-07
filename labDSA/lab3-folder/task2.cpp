#include <iostream>
using namespace std;

double heighst(double* A, int n){
  double largest = A[0]; 
  for (int i = 0; i < n; i++){
    if (A[i] > largest){
      largest = A[i]; 
    }
  }
  return largest; 
}

int main() {
  int days;
  cout <<"Enter the number of days: ";
  cin >> days;
  if (days <= 0) {
    cout <<"The number of days must be positive."<< endl;
    return 1;
  }

  double* T = new double[days];

  for (int i = 0; i < days; i++) {
    cout <<"T["<< i <<"] = ";
    cin >> T[i];
  }

  int sum = 0;
  for (int i = 0; i < days; i++){
    sum += *(T + i);   
  }

  int average = sum / days; 
  double largest = heighst(T,days);
  cout <<"Temperatures: ";
  for (int i = 0; i < days; i++) {
    cout << *(T + i) <<" ";
  }
  cout << endl;
  
  cout << average << endl; 
  cout << largest << endl;
  delete[] T;
  return 0;
}
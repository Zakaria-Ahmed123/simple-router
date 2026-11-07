#include <iostream>
using namespace std;
int main() {
  double* pricePtr = nullptr; // points to no object yet
  int* quantityPtr = nullptr; 
  quantityPtr = new int; 
  pricePtr = new double; // reserve memory for one double
  *quantityPtr = 100; 
  *pricePtr = 12.5; // store 12.5 in the reserved memory
  cout <<"Address of reserved memory for price and quantity respectively: "<< pricePtr << ", " << quantityPtr << endl;
  cout <<"Value stored in memory for price and quantity respectively: "<< *pricePtr << ", "<< *quantityPtr << endl;
  delete pricePtr,quantityPtr; // give the memory back
return 0;
}
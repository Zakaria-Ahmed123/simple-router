#include<iostream>
using namespace std; 
int* readMarks(int n){
  if (n <= 0){ 
    cout << "Please enter a valid size of the array!"<< endl;  
    return nullptr;
  }

  int * marksPtr = new int[n]; 
  for (int i = 0; i < n; i++) {
    cout <<"marks["<< i <<"] = ";
    cin >> marksPtr[i];
  }
  return marksPtr; 
}
double compute_average(const int* marks, int n){
  double sum = 0; 
  for (int i = 0; i < n; i++){
    sum += marks[i]; 
  }
  return sum / n;  
}

int maxMark(const int* marks, int n){
  int largest = marks[0];
  for(int i = 0; i < n; i++){
    if ( marks[i] > largest ){
      largest = marks[i]; 
    }
  }
  return largest; 
}

int main(){
  int n; 
L1:cout << "Please enter the size of your marks array : ";  
  cin >> n; 
  if (n <= 0){
    cout << "Please enter a strictly positive integer"<< endl; 
    goto L1;
  }
  int * marksPtr = readMarks(n);
  double average = compute_average(marksPtr, n); 
  int maximumMark = maxMark(marksPtr, n); 
  for (int i = 0; i < n; i++){
    cout <<"marks["<< i <<"] = " << marksPtr[i] << " ";
  }
  cout << '\n'; 
  cout << "average : "<< average << endl; 
  cout << "maximumMark: "<< maximumMark << endl;
  delete[] marksPtr;  
  return 0; 
}
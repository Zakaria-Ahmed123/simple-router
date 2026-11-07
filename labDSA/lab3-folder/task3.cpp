#include <iostream>
using namespace std;

void scanArray(int array[], int size){
  cout << "Please fill you array : " << endl; 
  for (int i = 0; i < size; i++){
    cout <<"A["<< i <<"] = ";
    cin >> array[i];
    
  }
}

int* weave(int array1[], int size1, int array2[], int size2){
  int* array3 = new int[size1 + size2];
  int i = 0, j = 0, k = 0; 
    while (i < size1 && j < size2) {
      array3[k] = array1[i]; 
      i++; 
      array3[k+1] = array2[j];
      j++;
      k+=2;
    }
  // Copy any remaining elements of leftArr, if any
  while (i < size1){
    array3[k] = array1[i]; 
    i++; 
    k++; 
  }

  while (j < size2){
    array3[k] = array2[j]; 
    j++;
    k++; 
  }
  return array3; 
}

int main() {
  int n1; 
  int n2; 
  cout << "Please enter the sizes of the arrays n1 & n2 : " << endl; 
  cin >> n1; 
  cin >> n2; 

  int array1[n1]; 
  int array2[n2]; 

  scanArray(array1, n1); 
  scanArray(array2, n2);
  int *array3 = weave(array1, n1, array2, n2); 
  
  cout <<"Array3: ";
  for (int i = 0; i < n1 + n2; i++) {
    cout << array3[i] <<" ";
  }
  cout << endl;
  
  
  delete[] array3;
  return 0;
}
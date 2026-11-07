#include<iostream>
#define MAXSIZE 100000
using namespace std; 

void selectionSort(int Array[], int size){
  int temp; 
  for (int i = 0; i < size - 1; i++){
    for (int j = i + 1; j < size; j++ ){
      if (Array[i] > Array[j]){
        temp = Array[i]; 
        Array[i] = Array[j]; 
        Array[j] = temp;  
      }
    }
  }
}


void printArray(int A[], int n){
  for (int i = 0; i < n; i++){
    cout << "A["<<i<<"] = "<< A[i] <<endl;  
  }
}

void bubbleSort(int Array[], int n){
  int temp;
  for (int i = 0; i < n - 1; i++){
    for (int j = 0; j < n - i -1; j++){
      if (Array[j] > Array[j + 1]){
        temp = Array[j + 1]; 
        Array[j + 1] = Array[j]; 
        Array[j] = temp;  
      }      
    }
  } 
}

void insertionSort(int Array[], int n){
  int key;
  int j = 0; 
  for (int i = 1; i < n - 1 ; i++){
    key = Array[i]; 
    j  = i - 1; 
    while ((j >= 0) && (Array[j] > key) ){
      Array[j+1] = Array[j]; 
      j = j - 1; 
    }
    Array[j + 1] = key;
  } 
}

void countSort(int Array[], int n){
  int count[MAXSIZE]; 
  int output[n]; 
  int maximum = Array[0]; 
  for (int i = 1; i < n; i++){
    if (Array[i] > maximum){
      maximum = Array[i];
    }
  }

  for (int i = 0; i <= maximum; i++){
    count[i] = 0; 
  }

  for (int i = 0; i < n; i++){
    count[Array[i]] = count[Array[i]] + 1; 
  }

  for (int i = 1; i <= maximum; i++){
    count[i] = count[i] + count[i - 1]; 
  }

  // for (int i = 0; i < maximum; i++){
  //   cout << count[i] << " "; 
  // }
  // cout << "\n"; 

  for (int i = n - 1; i >= 0; i--){
    output[count[Array[i]] - 1] = Array[i]; 
    count[Array[i]] = count[Array[i]] - 1;  
  }

  for (int i = 0; i < n; i++) 
    Array[i] = output[i]; 
}

void TranspositionSort(int Array[], int n){
  bool flag = false;  
  int temp; 
  int index = 0; 
  while (flag == false){
      flag = true; 
      for (index = 1; index < n - 1; index += 2){
        if (Array[index] > Array[index + 1]){
          temp = Array[index + 1]; 
          Array[index + 1] = Array[index]; 
          Array[index] = temp; 
          flag = false; 
        }
      }

      for (index = 0; index < n - 1; index += 2){
        if (Array[index] > Array[index + 1]){
          temp = Array[index + 1]; 
          Array[index + 1] = Array[index]; 
          Array[index] = temp; 
          flag = false; 
        }
      }
  }
}

void shellSort(int Array[], int n){
  int gap, i, j, temp; 
  for (gap = n / 2; gap > 0; gap /= 2){
    for (i = gap; i < n; i++){
      temp = Array[i]; 
      j = i; 
      while ((j >= gap) && (Array[j - gap]) > temp){
          Array[j] = Array[j - gap]; 
          j = j - gap; 

      }
      Array[j] = temp; 
    }
  }
}


int main() {
  int array[7] = {62, 31, 62, 84, 96, 19, 47}; 
  int size = sizeof(array) / sizeof(array[0]); 
  shellSort(array, size); 
  printArray(array, size); 
  return 0; 
}
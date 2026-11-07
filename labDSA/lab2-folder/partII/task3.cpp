#include<iostream>
using namespace std; 

int sum(int* A, int size){
  if (size <= 0 || A == nullptr){
    return 0; 
  }
 
  return *A + sum(A + 1, size - 1); 
}

int minimum(int *A, int min, int size){
 if( size <= 0 || A == nullptr){
  return min; 
 }

 if (*A < min){
  return minimum(A + 1, *A, size - 1); 
 }else{
  return minimum(A + 1, min, size - 1); 
 }
}

int maximum(int *A, int max, int size){
 if( size <= 0 || A == nullptr){
  return max; 
 }

 if (*A > max){
  return maximum(A + 1, *A, size - 1); 
 }else{
  return maximum(A + 1, max, size - 1); 
 }
}

void reverse(int *A, int left, int right){
  int temp; 
  if (left < right){
    temp = A[left]; 
    A[left] = A[right];
    A[right] = temp;
    reverse(A, left + 1, right - 1); 
  }
}

int binarySearch(int arr[], int n, int v, int low, int high){  
  if (low <= high){
    int mid = low + (high - low)/ 2;
    if (arr[mid] == v){
       return mid; 
    }else if (arr[mid] < v){
       return binarySearch(arr, n, v, mid + 1, high); 
    }else{
       return binarySearch(arr, n, v, low, mid - 1);
    }
  }
  return -1;  
}

int main(){
  int value = 2;  
  int array[] = {3,4,2,5,7};
  int size = sizeof(array)/ sizeof(array[0]); 

  int index = binarySearch(array, size, value, 0, size - 1); 
  if (index != -1)
    cout << "element "<< value << " is found at index : " << index;
  else 
    cout << "element "<< value <<" not found";
   
}
#include<iostream>
using namespace std; 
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

void merge(int arr[], int left, int mid, int right){
  // 1.left & right subarray 
  int n1= mid - left + 1; 
  int n2 = right - mid; 

  // 2.temporary arrays
  int leftArr[n1]; 
  int rightArr[n2]; 

  // 3.copy data into the temporary arrays
  for (int i = 0; i < n1; ++i)
    leftArr[i] = arr[left + i]; 
  for (int j = 0; j < n2; ++j)
    rightArr[j] = arr[mid + 1 + j]; 
  
  // 4.Initial indexes of first,second and merged subarrays
  int i = 0; // index of leftArr
  int j = 0; // index of rihgtArr
  int k = left; // index of original arr

  // 5.Merge the temp arrays back into arr[left..right]
  while (i < n1 && j < n2) {
    if (leftArr[i] <= rightArr[j]){
      arr[k] = leftArr[i]; 
      i++; 
    }else{ 
      arr[k] = rightArr[j];
      j++;
    }
    k++;   
  }   

  // 6.Copy any remaining elements of leftArr, if any
  while (i < n1){
    arr[k] = leftArr[i]; 
    i++; 
    k++; 
  }

  while (j < n2){
    arr[k] = rightArr[j]; 
    j++;
    k++; 
  }
} 

void mergeSort(int arr[], int left, int right){  
  if (left >= right)
    return;
  
    int mid = left + (right - left) / 2; 
  // Sort first and second halves 
  mergeSort(arr, left, mid);
  mergeSort(arr, mid + 1, right); 

  // Merge the sorted halves
  merge(arr, left, mid, right);  
}

int main() {
  int array[] = {3,4,2,5,7};
  int size = sizeof(array) / sizeof(array[0]); 
  mergeSort(array, 0, size - 1);  
  for (int i = 0; i < size; i++){
    cout << array[i] << " "; 
  }
  cout << "\n";
  return 0;
}
#include<iostream> 
using namespace std; 

int linearSearch(int arr[], int n, int v);
int binarySearch(int arr[], int n, int v);
void linearSearch(int arr[], int n, int v, int indices[], int &size);
void scanArray(int A[], int n); 
void printArray(int A[], int n);

int main() {
  int n;
  int size = 0; 

  cout << "Please enter the size of the array : "; 
  cin >> n; 
  int arr[n];
  int indices[size]; 

  cout << "Please fill your array : "<< endl; 
  scanArray(arr,n);
  printArray(arr,n); 
  cout << "The indices of your target value : "<< endl; 
  linearSearch(arr,n,3,indices, size);
  printArray(indices, size); 
  return 0; 
}

int linearSearch(int arr[], int n, int v){ 
  for (int i = 0; i < n; i++){
    if (arr[i] == v){
      return i;
    }
  }
  return -1; 
}

void linearSearch(int arr[], int n, int v, int indices[], int &size){ 
  int count = 0; 
  for (int i = 0; i < n; i++){
    if (arr[i] == v){
      count++; 
    }
  }

  size = count;
  int k = 0; 

  for (int i = 0; i < n; i++){
    if (arr[i] == v){
      indices[k] = i; 
      k++; 
    }
  }
  
}

int binarySearch(int arr[], int n, int v){ 
  int low = 0; 
  int high = n - 1;

  while (low <= high){
    int mid = low + (high - low)/ 2;
    if (arr[mid] == v){
      return mid; 
    }else if (arr[mid] < v){
        low = mid + 1; 
    }else{
        high = mid - 1;
    }
  }
  return -1; 
}

void scanArray(int A[], int n){
  for (int i = 0; i < n; i++){
    cin >> A[i]; 
  }
}

void printArray(int A[], int n){
  for (int i = 0; i < n; i++){
    cout << "A["<<i<<"] = "<< A[i] <<endl;  
  }
}
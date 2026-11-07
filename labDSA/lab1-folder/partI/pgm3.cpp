#include<iostream>
#define MAX_SIZE 1000005
#define COL 20
using namespace std;

void scanArray(int A[], int n){
  for (int i = 0; i < n; i++){
    cin >> A[i]; 
  }
}

void scanArray0to20(int A[], int n){
  for (int i = 0; i < n; i++){
    int value;
    do {
      cout << "Element["<<i<<"] : ";
      cin >> value; 
      if (value < 0 ||  value > 20)
        cout << "Invalid input, Please enter a number between 0 and 20"<< endl;  
    }while ((value < 0 ||  value > 20));
    A[i] = value; 
  }
}

void printOccurences(int A[],int n){
  int count[21];

  for (int i = 0; i <= 21; i++ ){
    count[i] = 0; 
  }

  for (int i = 0; i < n; i++){
    count[A[i]]++; 
  } 

  for (int i = 0; i < n ; i++){
    if (count[A[i]] > 0) 
      cout << "the element " << A[i]  << " occurence: "<< count[A[i]] << endl;  
      count[A[i]] = 0; 
  }
}

void printArray(int A[], int n){
  for (int i = 0; i < n; i++){
    cout << "A["<<i<<"] = "<< A[i] <<endl;  
  }
}

int minArray(int A[], int n){
  int min = A[0]; 
  for (int i = 0; i < n; i++){
    if (A[i] < min){
      min = A[i]; 
    }
  }
  return min; 
} 

bool isItBetweenZeroAndTen(int n){ 
    if ((n <= 10) && (n > 1 )){
      return true; 
    }else {
      return false; 
    }
} 

void removeElementArray(int v, int &n, int A[]){
  for (int i = 0; i < n; i++){
    if (A[i] == v){
      if (i == n -1){
        A[i] = 0; 
      } else {
        for (int j = i; j < n ; j++){
          A[j] = A[j+1];
        }   
      }
    }   
  }
  n = n - 1;   
}

void InsertElementArray(int e, int p, int &n, int A[]){
  for (int i = 0; i < n; i++){
    if(p == i){
      n = n + 1;
      A[n] = 0;
      for (int j = n-1; j >= p; j--){
        A[j + 1] = A[j]; 
      }
      A[p] = e; 
    }
  }
}

void scanMatrix(int M[][COL], int n, int m){
  cout << "Please fill the elements of the array : " << endl; 
  for (int i = 0; i < n; i++){
    cout << "\n";
    for (int j = 0; j < m; j++){ 
      cout << "Element[" << i  << "]" << "[" << j <<"] : ";  
      cin >> M[i][j]; 
    }
  }
}

void printMatrix(int M[][COL], int n, int m){
  cout << "The elements of the array : "; 
  for (int i = 0; i < n; i++){
    cout << "\n";
    for (int j = 0; j < m; j++){ 
      if (j == 0){
        cout << ""; 
      }else {
        cout << " | "; 
      }      
      cout << M[i][j];  
    }
  }
  cout << "\n";
}

void separateEvenOdd(int M[][COL], int n, int m, int A1[], int A2[],int &size1, int &size2){
  int numberOfOdds = 0; 
  int numberOfEvens = 0;
  for (int i = 0; i < n; i++){
    for (int j = 0; j < m; j++){
      if (M[i][j] % 2 == 0){
        numberOfEvens++; 
      }else {
        numberOfOdds++;
      }
    }
  }

  size1 = numberOfEvens; 
  size2 = numberOfOdds;
  int k = 0; 
  int c = 0; 
    
  for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
          if (M[i][j] % 2 == 0){
            A1[k] = M[i][j];
            k++;  
          }else {
            A2[c] = M[i][j];
            c++; 
          }
        }
  } 
}

void CheckSum(int M[][COL], int n, int m){
  int array1[n];
  int array2[m]; 

  for (int i = 0; i< n; i++){
    int sum = 0;
    for (int j = 0; j < m; j++){
      sum += M[i][j];
    }
    array1[i] = sum;
  }

  for (int j = 0; j < m; j++){
    int sum = 0; 
    for (int i = 0; i < n; i++){
      sum += M[i][j]; 
    }
    array2[j] = sum;  
  }

  for (int i = 0; i < n ; i++){
    for (int j = 0; j <n; j++){
      if (i == j){
        continue; 
      }else{
        if (array1[i] != array1[j]){
          cout << "the Sum of Row " << i << " is not equal to the sum of Row " << j <<endl;  
        }else {
          cout << "the Sum of Row " << i << " is equal to the sum of Row " << j <<endl;  
        }
      }
    }
  } 
  
  for (int i = 0; i < m; i++){
    for (int j = 0; j <m; j++){
      if (i == j) {
        continue; 
      }else {
        if (array2[i] != array2[j]){
        cout << "the Sum of Column " << i << " is not equal to the sum of Column " << j <<endl;  
      }else {
        cout << "the Sum of Column " << i << " is equal to the sum of Column " << j <<endl;  
      }
    }
  }
  }  

}

void exercise1(){
  int n; 
  cout << "Please enter the size of the array you want \n";
  cin >> n; 
  int array[n]; 
  scanArray(array, n); 
  printArray(array, n); 
}

void exercise2(){
  int n; 
  cout << "Please enter the size of the array that you want to calculate its min :\n";
  cin >> n; 
  int array[n];  
  int min = minArray(array, n);
  cout << "the minimum of the array is : "<< min <<endl;  
}

void exercise3(){
  int array[5] = {1,2,3,4,5}; 
  cout << "The third element of the array is " 
     << (isItBetweenZeroAndTen(array[2]) ? "between 0 and 10" : "not between 0 and 10") 
     << endl;
}


void exercise4(){
  int n; 
  cout << "Please enter the size of the array you want to count its elements' occurences : "; 
  cin >> n; 
  int array[n]; 
  scanArray0to20(array,n); 
  printOccurences(array,n); 
}

void exercise5(){ 
  int array[5] = {1,3,4,5,0};
  int size = sizeof(array)/ sizeof(array[0]);  
  removeElementArray(2,size,array);
  // cout << "The size now is : "  << size << endl; 
  printArray(array, size);
}

void exercise6(){ 
  int size;
  int element; 
  int position; 
  cout << "Please enter the size of the array first : ";
  cin >> size; 
  cout << "\n"; 

  int array[size];
  scanArray(array,size); 
  printArray(array, size);
  cout << "Please the element you want to insert : ";
  cin >> element;
  cout << "\n";  
  cout << "Please the postion you want to insert in : ";
  cin >> position; 
  InsertElementArray(element, position,size, array);
  // cout << "The size now is : "  << size << endl; 
  printArray(array, size);
}

void exercise7(){
  int m; 
  int n; 
  cout << "Please enter the dimension of the matrix you want to use : "; 
  cin >> m; 
  cin >> n; 
  int array[n][COL]; 
  scanMatrix(array,n,m); 
  printMatrix(array,n,m); 
}

void exercise8(){
  int m; 
  int n;
  int size1; 
  int size2;  
  cout << "Please enter the dimension of the matrix you want to use : "<<endl; 
  cin >> m; 
  cin >> n;
  
  cout << "Please enter the size of the even and odd arrays use : "<<endl; 
  cin >> size1; 
  cin >> size2;  
  int array1[size1], array2[size2];
  int array[n][COL]; 
  scanMatrix(array,n,m); 
  printMatrix(array,n,m);
  separateEvenOdd(array, n,m, array1, array2, size1, size2);
  printArray(array1, size1); 
  printArray(array2, size2);  
}

void exercise9(){
  int m; 
  int n;  
  cout << "Please enter the dimension of the matrix you want to use : "<<endl; 
  cin >> n; 
  cin >> m;
  
  int array[n][COL]; 
  scanMatrix(array,n,m); 
  printMatrix(array,n,m);
  CheckSum(array, n, m);   
}

int main() {
  exercise4();
  return 0; 
}
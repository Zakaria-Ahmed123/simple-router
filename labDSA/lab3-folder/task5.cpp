#include<iostream>
using namespace std; 

int** table(int n, int m){
  int ** tablePtr = new int*[n]; 
  for (int i = 0; i < n; i++){
    tablePtr[i] = new int[m]; 
  }
  for (int i = 0; i < n; i++){
    for (int j = 0; j < m; j++){
      cout << "table["<< i <<"]" <<"[" << j <<"] = ";
      cin >> *(*(tablePtr + i) + j); 
    }
    cout << "\n"; 
  }
  return tablePtr; 
}
int main() {
  int n; 
  int m; 
  cout << "Please enter the rows and columns n and m : " << endl; 
  cin >> n;
  cin >> m;
  cout << "\n";  
  int ** tablePtr = table(n,m);
  for (int i = 0; i < n; i++){
    for (int j = 0; j < m; j++){
       cout << "("<< i <<","<< j <<") = " <<  *(*(tablePtr + i) + j) << " "; 
    }
    cout << "\n"; 
  }

  for (int i = 0; i < n; i++){
    delete tablePtr[i]; 
  }
  delete[] tablePtr; 
  return 0; 
}
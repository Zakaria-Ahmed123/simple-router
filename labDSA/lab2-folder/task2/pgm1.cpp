#include<chrono>
#include <iostream>

long long Code1(long long sum, long long n); 
long long Code2(long long sum, long long n); 
long long Code3(long long sum, long long n); 
long long Code4(long long sum, long long n); 
long long Code5(long long sum, long long n); 

int main()
{
long long N;
long long sum = 0;
std::cout << "Enter N: ";
std::cin >> N;
// Code fragment here : 
 auto start = std::chrono::high_resolution_clock::now();   
 // Code to be measured
  sum = Code2(sum, N);
  auto end = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double> elapsed = end - start;
  std::cout << "Execution time: " << elapsed.count() << " seconds" << std::endl;
  std::cout << "sum = " << sum << std::endl;
return 0;
}


long long Code1(long long sum, long long n){
  for (long long i = 0; i < n; ++i)
    ++sum;
  
    return sum; 
}

long long Code2(long long sum, long long n){
    for (long long i = 0; i < n; ++i)
        for (long long j = 0; j < n; ++j)
          ++sum;
    
    return sum; 
}

long long Code3(long long sum, long long n){
  for (long long i = 0; i < n; ++i)
    for (long long j = 0; j < n * n; ++j)
      ++sum;
  
  return sum;
}

long long Code4(long long sum, long long n){
  for (long long i = 0; i < n; ++i)
    for (long long j = 0; j < i; ++j)
      ++sum;  

  return sum; 
} 


long long Code5(long long sum, long long n){
  for (long long i = 0; i < n; ++i)
    for (long long j = 0; j < i * i; ++j)
      for (long long k = 0; k < j; ++k)
        ++sum;

  return sum; 
} 
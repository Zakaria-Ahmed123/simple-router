#include "my_sorting_algorithms.h"

int main() {
  int array[7] = {62, 31, 62, 84, 96, 19, 47}; 
  int size = sizeof(array) / sizeof(array[0]); 
  shellSort(array, size); 
  printArray(array, size); 
  return 0; 
}
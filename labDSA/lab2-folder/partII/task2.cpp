#include<iostream>
#include<string> 
using namespace std; 

int string_length(char* s){
  if (*s =='\0'){
    return 0; 
  }
  s++; 
  return 1 + string_length(s); 
}

int string_consonants(char* s){
  if (*s !='e' && *s != 'a' && *s != 'o' && *s != 'u' && *s !='i' && *s != 'y'){
    if (*s == '\0'){
      return 0; 
    }
    s++; 
    return 1 + string_consonants(s);
  } 
  else{
    if (*s == '\0'){
      return 0; 
    }
    s++; 
    return 0 + string_consonants(s); 
  }
}

int possible_combinations(int n){
  if (n <= 0)
    return 1; 

  if (n == 1)
    return 1;
  
  return n  * possible_combinations(n - 1);  
}

void word_combinations_iterative(char* s, int size, string combination,string* combinations){ 
  for (int i = 0; i < size; i++){
    for (int j = 0; j < size; j++){ 
        if (i == j)
          continue;
        for (int k = 0; k < size; k++){
          if (j == k || i == k)
            continue;
          combination += s[i];
          combination += s[j];  
          combination += s[k];
          *combinations = combination;
          combinations++;
          combination = "";    
        }
     }
   }
}

void word_combinations_recursive(char* s, int left, int right, string* combinations, int& index) {
    if (left == right) {
        // s implicitly converts to std::string here
        combinations[index] = s;
        index++;
    } else {
        for (int i = left; i <= right; i++) {
            // Swap characters in the char array
            swap(s[left], s[i]);
            
            // Recurse for the next position
            word_combinations_recursive(s, left + 1, right, combinations, index);
            
            // Backtrack to original state
            swap(s[left], s[i]);
        }
    }
}

int main() {
   char editable[] = "war"; 
   int length = string_length(editable); 
   int number_possible_combinations = possible_combinations(length); 
   string combinations[number_possible_combinations];
   int current_index = 0;  
   word_combinations_recursive(editable,0,length - 1,combinations,current_index); 

  for (int i = 0; i < number_possible_combinations; i++){
    cout << combinations[i]<< " ";
  }
  cout << '\n'; 
  return 0; 
} 
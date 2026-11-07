#include <iostream>
#include <string>
using namespace std;

struct Book {
  int id;
  string title;
  float price;
};

void applyDiscount(Book* book,float percent){
  book -> price = book -> price - book-> price * percent;
} 

Book* findCheapest(Book* shelf, int n){
  Book* Cheapest = (shelf + 0); 
  for (int i = 0; i < n; i++){
    if ( (shelf + i) -> price < Cheapest -> price) {
      Cheapest = (shelf + i); 
    }
  }
  return Cheapest; 
}

int main() {
  int n; 
  cout << "Please give me the number of your books : "; 
  cin >> n; 

  Book* Shelf = new Book[n];
  cout << "Fill your structures please : " << endl; 
  for (int i = 0; i < n; i++){
     cout << "Book " << i + 1 << ": "<< endl; 
     cout << "id : "; 
     cin >> (Shelf + i) -> id;
     cout << "Title : "; 
     cin >> (Shelf + i) -> title;
     cout << "Price : "; 
     cin >> (Shelf + i) -> price;
     if ((Shelf + i) -> price > 50){
      applyDiscount(Shelf + i, 0.1); 
     }
     cout << "\n";   
  }
  cout << '\n';

  cout << "Your book shelf : " << endl;
  for (int i = 0; i < n; i++){
    cout << "Book " << i + 1 << " credentials: {" << (Shelf + i)->id << ", " << (Shelf + i)->title << ", "<< (Shelf + i)->price << "}"<< endl;
  }
  
  Book * Cheapest = findCheapest(Shelf, n); 
  cout << "Cheapest Book credentials: {" << Cheapest ->id << ", " << Cheapest->title << ", "<< Cheapest->price << "}"<< endl;

  delete[] Shelf;
  return 0;
}

#include <iostream>
#include <vector>

// Define first_three_multiples() here:
std::vector <int> first_three_multiples(int num){
  std::vector <int> multiples = {};
  int i = 1;
  while (i<=3){
    multiples.push_back(num*i);
    i++;
  }
  return multiples;
}

int main() {
  
  for (int element : first_three_multiples(8)) {
    std::cout << element << "\n";
  }
  
}
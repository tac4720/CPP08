#include "Span.hpp"
#include <iostream>

int main() {
  Span sp = Span(5);
  int array[] = {6, 3, 17, 9, 11};
  int num = sizeof(array) / sizeof(array[0]);
  std::vector<int> v(array, array + num);
  sp.addNumbers(v.begin(), v.end());
  std::cout << "Test 1 [6, 3, 17, 9, 11]:" << std::endl;
  std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
  std::cout << "Longest: " << sp.longestSpan() << std::endl;

  Span sp2 = Span(10000);
  for (int i = 0; i < 10000; i++) {
    sp2.addNumber(i);
  }
  std::cout << "Test 2 [0, 1, 2, 3, 4, .....]:" << std::endl;
  std::cout << "Shortest: " << sp2.shortestSpan() << std::endl;
  std::cout << "Longest: " << sp2.longestSpan() << std::endl;
  return 0;
}

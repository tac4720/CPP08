#include "easyfind.hpp"
#include <exception>
#include <iostream>
#include <list>
#include <vector>

int main(void) {
  std::vector<int> v;
  v.push_back(1);
  v.push_back(2);
  v.push_back(3);
  std::list<int> l;
  l.push_back(1);
  l.push_back(2);
  l.push_back(3);

  std::cout << easyfind(v, 2) << std::endl;
  std::cout << easyfind(l, 3) << std::endl;

  try {
    std::cout << easyfind(v, 42) << std::endl;
  } catch (std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  return 0;
}

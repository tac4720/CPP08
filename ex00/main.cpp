#include "easyfind.hpp"
#include <vector>
#include <list>
#include <iostream>

int main(void){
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
}
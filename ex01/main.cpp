#include "Span.hpp"
#include <iostream>

int main()
{
    Span sp = Span(5);
    int array[] = {6, 3, 17, 9, 11};
    int num = sizeof(array) / sizeof(array[0]);
    std::vector<int> v(array, array + num);
    sp.addNumbers(v.begin(), v.end());
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    return 0;
}
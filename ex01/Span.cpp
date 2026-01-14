#include "Span.hpp"
#include <stdexcept>

Span::Span(unsigned int n){
    _max = n;
}

Span::~Span(){}

void Span::addNumber(int n){
    if (_v.size() == _max){
        throw std::runtime_error("already filled");
    } _v.push_back(n);
}

void Span::addNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end){
   for (; begin != end ; begin++){
       addNumber(*begin);
   } 
}

int Span::shortestSpan(){
   int minimum = INT_MAX;
   size_t i = 1;
   while(i <= _v.size()){
       minimum = fmin(abs(_v[i] - _v[i - 1]), minimum);
       i++; 
   }
   return minimum;
}

int Span::longestSpan(){
    int maximum = INT_MIN;
    size_t i = 1;
    while(i <= _v.size()){
        maximum = fmax(abs(_v[i] - _v[i - 1]), maximum);
        i++;
    }
    return maximum;
}
#include "Span.hpp"
#include <algorithm>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <stdexcept>

Span::Span(unsigned int n) { _max = n; }

Span::Span(const Span &other) {
  _max = other._max;
  _v = other._v;
}

Span &Span::operator=(const Span &other) {
  if (this != &other) {
    _max = other._max;
    _v = other._v;
  }
  return *this;
}

Span::~Span() {}

void Span::addNumber(int n) {
  if (_v.size() == _max) {
    throw std::runtime_error("already filled");
  }
  _v.push_back(n);
}

void Span::addNumbers(std::vector<int>::iterator begin,
                      std::vector<int>::iterator end) {
  for (; begin != end; begin++) {
    addNumber(*begin);
  }
}

int Span::shortestSpan() {
  if (_v.size() < 2)
    throw std::runtime_error("not enough elements");

  std::vector<int> sorted = _v;
  std::sort(sorted.begin(), sorted.end());

  int minimum = INT_MAX;
  size_t i = 1;
  while (i < sorted.size()) {
    minimum = fmin(abs(sorted[i] - sorted[i - 1]), minimum);
    i++;
  }
  return minimum;
}

int Span::longestSpan() {
  if (_v.size() < 2)
    throw std::runtime_error("not enough elements");
  int min = *std::min_element(_v.begin(), _v.end());
  int max = *std::max_element(_v.begin(), _v.end());
  return max - min;
}

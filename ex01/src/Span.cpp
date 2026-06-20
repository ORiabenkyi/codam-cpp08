#include "../inc/Span.hpp"

#include <stdexcept>
#include <algorithm>
#include <limits>
#include <iostream>


Span::Span(unsigned int N) : _N(N) {}
Span::Span() : _N(0) {}
Span::Span(const Span &other)
{
    *this = other;
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _N = other._N;
        _vec = other._vec;
    }
    return *this;
}
Span::~Span() {}

void Span::addNumber(int num)
{
    if (_vec.size() >= _N)
        throw std::runtime_error("Span is full");
    _vec.push_back(num);
}

// template <typename InputIt>
// void Span::addNumber(InputIt first, InputIt last)
// {
//     if (std::distance(first, last) + _vec.size() > _N)
//         throw std::runtime_error("Span is full");
//     _vec.insert(_vec.end(), first, last);
// }
// void Span::addNumber()
// {
//     if (_vec.size() >= _N)
//         throw std::runtime_error("Span is full");
//     int num = 0;
//     _vec.push_back(num);
// }

int Span::shortestSpan() const
{
    if (_vec.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");
    std::vector<int> sortedVec = _vec;
    std::sort(sortedVec.begin(), sortedVec.end());
    int minSpan = std::numeric_limits<int>::max();
    for (size_t i = 1; i < sortedVec.size(); ++i)
    {
        int span = sortedVec[i] - sortedVec[i - 1];
        if (span < minSpan)
            minSpan = span;
    }
    return minSpan;
}

int Span::longestSpan() const
{
    if (_vec.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");
    int minVal = *std::min_element(_vec.begin(), _vec.end());
    int maxVal = *std::max_element(_vec.begin(), _vec.end());
    return maxVal - minVal;
}

void Span::show() const
{
    for (size_t i = 0; i < _vec.size(); ++i)
    {
        std::cout << _vec[i] << " ";
    }
    std::cout << std::endl;
}

void Span::fillRandom( unsigned int numbers)
{
    if (numbers <= 0)
        throw std::runtime_error("Number of random numbers must be positive");
    if (_vec.size() > 0)
        throw std::runtime_error("Span is not empty");
    if (numbers > _N)
        for (size_t i = 0; i < _N; i++)
            _vec.push_back(rand() % 10000); // Random number between 0 and 9999
    else       
        for (size_t i = 0; i < numbers; ++i)
        {
            int num = rand() % 10000; // Random number between 0 and 9999
            _vec.push_back(num);
        }
}

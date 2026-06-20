#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>


class Span
{
private:
    unsigned int _N;
    std::vector<int> _vec;
    Span();
public:
    Span(unsigned int N);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    void addNumber(int num);
    //void addNumber();
    // template <typename InputIt>
    // void addNumber(InputIt first, InputIt last);
    int shortestSpan() const;
    int longestSpan() const;
    void show() const;
    void fillRandom(unsigned int numbers);
};


#endif
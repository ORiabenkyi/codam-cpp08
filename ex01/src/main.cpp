#include <iostream>
#include "../inc/Span.hpp"


int main(void)
{
    {
        Span span(5);
  
        span.addNumber(1);
        span.addNumber(2);
        span.addNumber(3);
        span.addNumber(4);
        span.addNumber(5);

        std::cout << "Shortest Span: " << span.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << span.longestSpan() << std::endl;
    }
    {
        Span span(5);
    
        span.addNumber(1);
        span.addNumber(2);
        span.addNumber(3);
        span.addNumber(4);
        span.addNumber(5);
        span.show();
        try
        {
            span.addNumber(6);
        } 
        catch (const std::exception &e)
        {
            std::cerr << "Error: " << e.what() << std::endl;
        }
        // try {
        //     span.addNumber();
        // } 
        // catch (const std::exception &e) {
        //     std::cerr << "Error: " << e.what() << std::endl;
        // }
    }

    {
        Span span(10000);
        span.fillRandom(10000);
        std::cout << "Random numbers added to Span." << std::endl;
        span.show();
        std::cout << "==============================" << std::endl;
        std::cout << "Shortest Span: " << span.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << span.longestSpan() << std::endl;
    }
    return 0;
}

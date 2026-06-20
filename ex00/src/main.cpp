#include <iostream>
#include <vector>
#include "../inc/easyfind.hpp"
#include <stdexcept>


int main(void)
{

    int arr[] = {1, 2, 3, 4, 5};
    std::vector<int> vec(arr, arr + sizeof(arr) / sizeof(int));
    try
    {
        int value = 3;
        int result = *::easyfind(vec, value);
        std::cout << "Found value: " << result << std::endl;
    }
    catch (const std::runtime_error &e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::vector<int> vec2;
    try
    {
        int value = 10;
        int result = *::easyfind(vec2, value);
        std::cout << "Found value: " << result << std::endl;
    }
    catch (const std::runtime_error &e)
    {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}
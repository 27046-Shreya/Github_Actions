#include <iostream>
#include <cassert>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int main()
{
    assert(add(10, 20) == 30);
    assert(subtract(20, 10) == 10);
    assert(multiply(5, 4) == 20);

    std::cout << "All tests passed!" << std::endl;

    return 0;
}
#include "Toy.hpp"


int main()
{
    Toy a(Toy::BASIC_TOY, "REX", "rex.txt");
    std::cout << a;

    a << "rawr xD";

    std::cout << a;
}

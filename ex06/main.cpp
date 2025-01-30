#include "Toy.hpp"
#include "ToyStory.hpp"
#include "Buzz.hpp"
#include "Woody.hpp"

int main()
{
    Buzz b("buzzi");
    Woody w("woody");

    ToyStory::tellMeAStory("superStory.txt", b, &Toy::speak, w, &Toy::speak);
}
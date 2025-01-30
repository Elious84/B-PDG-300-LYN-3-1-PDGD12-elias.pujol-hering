/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Woody
*/

#include "Woody.hpp"
#include "Toy.hpp"

Woody::Woody(const std::string name, const std::string ascii) : Toy(BUZZ, name, ascii)
{

}

Woody::~Woody()
{
}

bool Woody::speak(const std::string &speak)
{
    if (speak == "") {
        return false;
    }
    std::cout << "WOODY: " << this->getName()  << " \"" << speak << "\"" << std::endl;
    return true;
}

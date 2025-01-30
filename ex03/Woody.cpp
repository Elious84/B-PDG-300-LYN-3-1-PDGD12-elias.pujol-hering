/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Woody
*/

#include "Woody.hpp"
#include "Toy.hpp"

Woody::Woody(std::string name, std::string ascii) : Toy(BUZZ, name, ascii)
{

}

Woody::~Woody()
{
}

void Woody::speak(const std::string &speak)
{
    std::cout << "WOODY: " << this->getName()  << " \"" << speak << "\"" << std::endl;
}

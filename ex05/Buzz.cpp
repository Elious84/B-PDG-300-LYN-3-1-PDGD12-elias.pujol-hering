/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Buzz
*/

#include "Buzz.hpp"

Buzz::Buzz(const std::string name, const std::string ascii) : Toy(BUZZ, name, ascii)
{
}

Buzz::~Buzz()
{
}

void Buzz::speak(const std::string &speak)
{
    std::cout << "BUZZ: " << this->getName()  << " \"" << speak << "\"" << std::endl;
}

bool Buzz::speak_es(const std::string &statement) {
    std::cout << "BUZZ: " << this->getName() << " senorita \"" << statement << "\" senorita" << std::endl;
    return true;
}
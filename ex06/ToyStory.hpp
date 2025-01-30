/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** ToyStory
*/

#ifndef TOYSTORY_HPP_
#define TOYSTORY_HPP_

#include "Toy.hpp"
#include <fstream>

class ToyStory {
public:
    static void tellMeAStory(const std::string &filename, Toy &toy1, bool (Toy::*func1)(const std::string &), Toy &toy2, bool (Toy::*func2)(const std::string &));
};

#endif /* !TOYSTORY_HPP_ */

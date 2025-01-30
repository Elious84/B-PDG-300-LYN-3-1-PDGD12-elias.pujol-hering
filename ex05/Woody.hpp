/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Woody
*/

#ifndef WOODY_HPP_
#define WOODY_HPP_
#include "Toy.hpp"
#include <string>
class Woody : public virtual Toy  {
    public:
        Woody(const std::string name, const std::string ascii = "woody.txt");
        ~Woody() override;
        void speak(const std::string &speak) override;

    protected:
    private:
};

#endif /* !WOODY_HPP_ */

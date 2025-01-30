/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Buzz
*/

#ifndef BUZZ_HPP_
#define BUZZ_HPP_
#include "Toy.hpp"
class Buzz : public virtual Toy {
    public:
        Buzz(const std::string name, const std::string ascii = "buzz.txt");
        ~Buzz() override;
        void speak(const std::string &speak) override;
        bool speak_es(const std::string &statement) override;


    protected:
    private:
};

#endif /* !BUZZ_HPP_ */

/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Picture
*/

#ifndef PICTURE_HPP_
#define PICTURE_HPP_

#include <iostream>

class Picture {
    public:
        Picture();
        Picture(const std::string &file);
        ~Picture();
        bool getPictureFromFile(const std ::string&);
        std::string data;
        Picture &operator<<(const std::string &data);
        Picture &operator=(const Picture &content);
};

#endif /* !PICTURE_HPP_ */

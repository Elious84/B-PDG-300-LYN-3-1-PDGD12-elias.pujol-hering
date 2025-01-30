/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD12-elias.pujol-hering
** File description:
** Picture
*/

#include "Picture.hpp"
#include <cstring>
#include <fstream>
#include <sstream>
#include "stdio.h"
#include <cstring>


Picture::Picture() : data()
{
}

Picture::~Picture()
{
}

Picture::Picture(const std::string &file)
{
    getPictureFromFile(file);
}


bool Picture::getPictureFromFile(const std::string &file) {
    std::ifstream infile(file);
    std::ostringstream oss;

    if (!infile.is_open()) {
        data = "ERROR";
        return false;
    }
    oss << infile.rdbuf();
    data = oss.str();
    infile.close();
    return true;
}

Picture &Picture::operator<<(const std::string &newdata)
{
    data = newdata;
    return *this;
}

Picture &Picture::operator=(const Picture &content)
{
    data = content.data;
    return *this;
}
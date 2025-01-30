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
    if (!infile.is_open()) {
        data = "ERROR";
        return false;
    }
    std::string temp;
    data.clear();
    while (std::getline(infile, temp)) {
        data += temp + "\n";
    }
    int size = data.length();
    data[size - 1] = '\0';
    infile.close();
    return true;
}
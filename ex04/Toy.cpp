#include "Toy.hpp"
#include "Picture.hpp"
#include <cstring>
#include <fstream>
#include <iostream>
#include <ostream>

Toy::Toy() : _name("toy"), _type(BASIC_TOY), picture() {}

Toy::Toy(ToyType type, const std::string& name, const std::string& filename)
    : _name(name), _type(type), picture(Picture(filename)) {}

Toy::~Toy() {}

Toy::ToyType Toy::getType() const {
    return _type;
}

const std::string& Toy::getName() const {
    return _name;
}

std::string Toy::getAscii() const {
    return picture.data;
}

void Toy::setName(const std::string& newName) {
    _name = newName;
}

bool Toy::setAscii(const std::string& filename) {
    return picture.getPictureFromFile(filename);
}

Toy &Toy::operator=(const Toy &toy) {
    if (this != &toy) {
        _name = toy._name;
        _type = toy._type;
        picture = toy.picture;
    }
    return *this;
}

Toy &Toy::operator<<(const std::string &new_picture) {
    picture.data = new_picture;
    return *this;
}

Toy &Toy::operator<<(const Picture &newpic) {
    picture = newpic;
    return *this;
}

bool Toy::operator==(const Toy &toy) const {
    return (_name == toy._name && _type == toy._type && picture.data == toy.picture.data);
}

void Toy::speak(const std::string& statement) {
    std::cout << _name << " \"" << statement << "\"" << std::endl;
}

std::ostream &operator<<(std::ostream &out, const Toy &toy) {
    out << toy.getName() << std::endl;
    out << toy.getAscii() << std::endl;
    return out;
}


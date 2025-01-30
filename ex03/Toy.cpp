#include "Toy.hpp"
#include "Picture.hpp"

Toy::Toy() : _name("toy"), _type(BASIC_TOY), picture()
{

}

Toy::Toy(ToyType type, const std::string& name, const std::string& filename)
    : _name(name), _type(type), picture(filename)
{

}

Toy::~Toy()
{

}

Toy::ToyType Toy::getType() const {
    return _type;
}

const std::string& Toy::getName() const {
    return _name;
}

std::string Toy::setName(const std::string& newName) {
    _name = newName;
    return _name;
}

bool Toy::setAscii(const std::string& filename) {
    picture = filename;
    return true;
}

std::string Toy::getAscii() const {
    return picture.data;
}


Toy &Toy::operator=(const Toy &toy) {
    picture = toy.picture;
    _name = toy._name;
    _type = toy._type;
    return *this;
}

Toy &Toy::operator<<(const std::string &new_picture) {
    picture = new_picture;
    return *this;
}


Toy &Toy::operator<<(const Picture newpic) {
    picture = newpic;
    return *this;
}


bool Toy::operator==(const Toy *toy) {
    if (_name == toy->_name && _type == toy->_type && picture.data == toy->picture.data) {
        return true;
    }
    return false;
}

void Toy::speak(const std::string& statement) {
    std::cout << _name << " \"" << statement << "\"" << std::endl;
}

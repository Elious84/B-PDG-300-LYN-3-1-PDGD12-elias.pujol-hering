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

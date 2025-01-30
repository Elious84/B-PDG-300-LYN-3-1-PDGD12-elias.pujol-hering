#ifndef TOY_HPP_
#define TOY_HPP_

#include "Picture.hpp"
#include <string>
#include <iostream>

class Toy {
    public:
        enum ToyType {
            BASIC_TOY,
            ALIEN,
            BUZZ,
            WOODY
        };
        Toy();
        Toy(ToyType type, const std::string& name, const std::string& filename);
        virtual ~Toy();
        ToyType getType() const;
        const std::string& getName() const;
        std::string setName(const std::string& newName);
        bool setAscii(const std::string& filename);
        std::string getAscii() const;
        Toy &operator=(const Toy &);
        Toy &operator<<(const std::string &);
        Toy &operator<<(const Picture);
        bool operator==(const Toy *);
        virtual void speak(const std::string &);


    private:
        std::string _name;
        ToyType _type;
        Picture picture;
};

#endif /* !TOY_HPP_ */

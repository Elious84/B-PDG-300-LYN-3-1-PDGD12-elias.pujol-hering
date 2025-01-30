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
        class Error {
        public:
            enum ErrorType { UNKNOWN, PICTURE, SPEAK };

            ErrorType type;
            Error() : type(UNKNOWN) {}
            std::string what() const;
            std::string where() const;
        };
        Toy();
        Toy(ToyType type, const std::string& name, const std::string& filename);
        virtual ~Toy();
        ToyType getType() const;
        const std::string& getName() const;
        void setName(const std::string& newName);
        bool setAscii(const std::string& filename);
        std::string getAscii() const;
        Toy &operator=(const Toy &);
        Toy &operator<<(const std::string &);
        Toy &operator<<(const Picture &);
        bool operator==(const Toy &) const;
        virtual void speak(const std::string &);
        virtual bool speak_es(const std::string &);

        Error getLastError() const;
    protected:
        mutable Error lastError;
    private:
        std::string _name;
        ToyType _type;
        Picture picture;
};



std::ostream &operator<<(std::ostream &out, const Toy &toy);

#endif /* !TOY_HPP_ */

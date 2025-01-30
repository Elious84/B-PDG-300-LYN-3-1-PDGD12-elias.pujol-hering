#include "ToyStory.hpp"

#include <iostream>
#include <fstream>
#include "ToyStory.hpp"

void ToyStory::tellMeAStory(const std::string &filename, Toy &toy1, bool (Toy::*func1)(const std::string &), Toy &toy2, bool (Toy::*func2)(const std::string &)) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Erreur" << std::endl;
        return;
    }

    std::cout << toy1.getAscii() << std::endl;
    std::cout << toy2.getAscii() << std::endl;

    std::string line;
    int i = 0;
    int tour_1 = 0;
    while (std::getline(file, line)) {
        if (line.find("picture:") == 0) {
            std::string imgFile = line.substr(8);
            if (tour_1 == 0) {
                toy1.setAscii(imgFile);
                std::cout << toy1.getAscii() << std::endl;
                tour_1 += 1;
            } else {
                toy2.setAscii(imgFile);
                std::cout << toy2.getAscii() << std::endl;
                tour_1 = 0;
            }
        } else {
            if (tour_1 == 0) {
                (toy1.*func1)(line);
                tour_1 += 1;
            } else {
                (toy2.*func2)(line);
                tour_1 += 0;
            }
        }
        i++;
    }
}

#include <iostream>
#include <string>

#include "repl.hpp"

void start_repl() {
    std::string cmd;
    std::cout << "$ ";

    while(std::getline(std::cin, cmd)) {
        if(cmd == "exit") {
            break;
        }
        std::cout << "You typed:" << cmd << "\n$ ";
    }
}
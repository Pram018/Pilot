#include "repl.hpp"

#include <iostream>
#include <string>

namespace REPL {
    void n_StartRepl() {
        std::cout << "Pilot v1.0 — Type 'help' for commands, 'exit' or 'quit' to quit.\n";
        std::cout << "$ ";

        std::string cmd; 
        while(std::getline(std::cin, cmd)) {

            if(cmd == "exit" || cmd == "quit") {
                std::cout << "Exited the Pilot's REPL.\n";
                break;
            } else {
                std::cerr << "Inavlid argument — Type 'help' for commands\n";
            }
            std::cout << "$ "; 
        }

    }
};
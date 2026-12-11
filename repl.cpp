#include <iostream>
#include <print>
#include <string>

#include "repl.hpp"

void start_repl() {
    std::string cmd;
    std::cout << "$ ";

    while(std::getline(std::cin, cmd)) {
        if(cmd == "exit()") {
            std::println("Exited the -- Pilot's REPL -- command");
            break;
        }
        std::println("Command '{}' not found.", cmd);
        std::print("$ ");
    }
}
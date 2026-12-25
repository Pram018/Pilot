#include "input_file.hpp"
#include "repl.hpp"

#include <iostream>

int main(int argc, char* argv[]) 
{
    if(argc == 1) {
        REPL::n_StartRepl();
    } else if(argc == 2) {
        GetFileContent::n_FileInput(argc, argv);
    } else {
        throw std::invalid_argument("Usage: Pilot [script]\n");
        return 64;
    }

    return 0;
}
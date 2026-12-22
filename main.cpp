#include <fstream>
#include <sstream>
#include <string>
#include <iostream>


int main(int argc, char* argv[]) 
{
    if(argc < 2) {
        std::cerr << "Couldn't find the --src-- file!,\npass the file as 2nd argument..\n";
        return 1;
    }

    std::ifstream file(argv[1]);

    if(!file) {
        throw std::runtime_error("failed to open the file\n");
    }

    std::stringstream buffer;
    buffer << file.rdbuf();
    std::string src = buffer.str();

    return 0;
}
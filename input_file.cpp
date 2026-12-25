#include "input_file.hpp"

#include <fstream>
#include <iostream>
#include <sstream>
#include <stdexcept>

namespace GetFileContent {

std::optional<std::string> n_FileInput(int argc, char *argv[]) {

  if (argc < 2) {
    throw std::invalid_argument("Usage: ./program <arg1> <filename>");
    return std::nullopt;
  }

  std::ifstream file(argv[1]);
  if (!file.is_open()) {
    throw std::runtime_error("Couln't open the file.\n");
    return std::nullopt;
  }

  std::stringstream stream;
  stream << file.rdbuf();

  return stream.str();
}
}; // namespace GetFileContent

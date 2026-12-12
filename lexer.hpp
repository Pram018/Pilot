#pragma once

#include <string_view>
#include <vector>
#include "tokens.hpp"

struct Lexer {
    std::string_view source;

    size_t start = 0;
    size_t current = 0;

    int line = 1;
    int column = 1;
};

std::vector<Token> tokenize(Lexer* lexer);
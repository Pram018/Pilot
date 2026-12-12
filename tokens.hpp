#pragma once

#include <string_view>

enum class TokenType {
    Number,
    Identifier,
    Operator,
    Assign,
    KeywordPrint,
    KeywordIf,
    KeywordWhile,
    LeftParen,
    RightParen,
    LeftBrace,
    RightBrace,
    SemiColon,
    EndOfFile,
    Unknown
};

struct Type {
    TokenType type;
    std::string_view lexeme;
    int line;
    int column;
};
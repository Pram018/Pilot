#include "lexer.hpp"
#include <cctype>

static bool is_at_end(const Lexer* lexer) {
    return lexer->current >= lexer->source.size();
}

static char peek(const Lexer* lexer) {
    if(is_at_end(lexer)) {
        return '\0';
    }
    return lexer->source[lexer->current];
}

static char advance(Lexer* lexer) {
    char c = peek(lexer);
    ++lexer->current;
    ++lexer->column;
    return c;
}

static void skip_whitespace(Lexer* lexer) {
    while(!is_at_end(lexer)) {
        char c = peek(lexer);
        if(c == ' ' || c == '\t' || c == '\r') {
            advance(lexer);
            lexer->line++;
            lexer->column = 1;
        }
        else {
            break;
        }
    }
}

static Token read_number(Lexer* lexer) {

    size_t number_start = lexer->current;

    while(std::isdigit(peek(lexer)))
        advance(lexer);

    auto lexeme = lexer->source.substr(number_start, lexer->current - number_start);

    return Token {
        TokenType::Number,
        lexeme,
        lexer->line,
        lexer->column
    };
}



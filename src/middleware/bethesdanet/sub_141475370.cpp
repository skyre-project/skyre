// name: bnet::JsonParser::GetTokenType  // src: GUESS (confidence: high) (skips leading whitespace and classifies the next JSON/config token character)
// sub_141475370: skips leading whitespace and classifies the next JSON/config token character
#include <stdint.h>

extern "C" const char* sub_141475370(const char* str, int* outType) {
    while (*str != '\0' && *str <= ' ') {
        ++str;
    }

    char c = *str;
    if (c == '\0') {
        *outType = 9;
        return str;
    }

    if (c == '"' || c == '\'') {
        *outType = 3;
        return str;
    }

    if ((unsigned char)(c - '0') <= 9 || c == '-') {
        *outType = 4;
        return str;
    }

    if (c == '{') {
        *outType = 1;
        return str;
    }
    if (c == '[') {
        *outType = 2;
        return str;
    }
    if (c == '}') {
        *outType = 11;
        return str;
    }
    if (c == ']') {
        *outType = 12;
        return str;
    }
    if (c == 't' || c == 'f') {
        *outType = 5;
        return str;
    }
    if (c == 'n') {
        *outType = 6;
        return str;
    }
    if (c == ':') {
        *outType = 8;
        return str;
    }
    if (c == ',') {
        *outType = 10;
        return str;
    }

    *outType = (c == '*') ? 13 : 0;
    return str;
}

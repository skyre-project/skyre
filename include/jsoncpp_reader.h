// jsoncpp_reader.h -- Json::Reader as the copy of jsoncpp in the exe lays it out. The names are those of jsoncpp (public domain / MIT);
// layout src: GUESS (confidence: high) (how the reader's functions read it)
#pragma once
#include "jsoncpp_value.h"

namespace Json {

constexpr int kEndOfStream = 0;  // the type of the token at the end

struct Token {
    int type;            // 00
    unsigned pad04;      // 04
    const char* start;   // 08
    const char* end;     // 10
};

struct ErrorInfo {
    Token token;           // 00
    msvc::String message;  // 18
    const char* extra;     // 38
};
static_assert(offsetof(ErrorInfo, message) == 0x18 && sizeof(ErrorInfo) == 0x40, "ErrorInfo layout");

struct ErrorDeque {       // std::deque<ErrorInfo>; a block holds one item
    void* proxy;          // 00
    ErrorInfo** map;      // 08
    size_t mapSize;       // 10  a power of two
    size_t offset;        // 18  the first item
    size_t size;          // 20
};

struct Reader {
    char nodes[0x28];             // 00  std::stack<Value*>
    ErrorDeque errors;            // 28
    msvc::String document;        // 50
    const char* begin;            // 70
    const char* end;              // 78
    const char* current;          // 80
    const char* lastValueEnd;     // 88
    Value* lastValue;             // 90
    msvc::String commentsBefore;  // 98
    char features[4];             // b8
    bool collectComments;         // bc
    char padbd[3];                // bd
};
static_assert(offsetof(Reader, errors) == 0x28 && offsetof(Reader, document) == 0x50 && offsetof(Reader, current) == 0x80 &&
              offsetof(Reader, commentsBefore) == 0x98 && offsetof(Reader, collectComments) == 0xBC, "Json::Reader layout");

__forceinline bool IsLineEnd(char c) {
    return c == '\n' || c == '\r';
}

// Is there a line end from `begin' up to `end'?
__forceinline bool ContainsNewLine(const char* begin, const char* end) {
    for (; begin < end; ++begin) {
        if (IsLineEnd(*begin))
            return true;
    }
    return false;
}

}  // namespace Json

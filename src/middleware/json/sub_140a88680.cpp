// name: Json::Reader::normalizeEOL  // src: GUESS (confidence: high) (copies a text and makes \\n of \\r and \\r\\n)
// Copies a text with one kind of line ends: \r\n and \r become \n.
#include "jsoncpp_value.h"

extern "C" void std_string_Reallocate(msvc::String* self, size_t capacity);  // 14013d230: reserve
extern "C" msvc::String* std_string_Reallocate_grow_by(msvc::String* self, size_t count, int unused, char c);  // 140115710: appends a character to a full string

namespace {
__forceinline void Append(msvc::String* self, char c) {
    if (self->size >= self->capacity) {
        std_string_Reallocate_grow_by(self, 1, 0, c);
        return;
    }
    const size_t size = self->size++;
    char* text = self->capacity >= 16 ? self->heapChars : self->inlineChars;
    text[size] = c;
    text[size + 1] = 0;
}
}

extern "C" msvc::String* sub_140a88680(msvc::String* result, const char* begin, const char* end) {
    result->size = 0;
    result->capacity = 15;
    result->inlineChars[0] = 0;
    std_string_Reallocate(result, end - begin);
    const char* current = begin;
    while (current != end) {
        char c = *current++;
        if (c == '\r') {
            if (current != end && *current == '\n')
                ++current;
            c = '\n';
        }
        Append(result, c);
    }
    return result;
}

// name: std::string::_Reallocate_grow_by (insert)  // src: GUESS (confidence: high) (MSVC <xstring>: insert(position, text, count) past the capacity)
// Inserts `count` characters at `position` into a string whose block is too small for them.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_14013ff80(msvc::String* self, size_t extraSize, char /*unused*/, size_t position, const char* text, size_t count) {
    return msvc::GrowString(self, extraSize, [=](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, position);
        char* gap = newText + position;
        crt_memcpy(gap, text, count);
        crt_memcpy(gap + count, oldText + position, oldSize - position + 1);  // with the terminator
    });
}

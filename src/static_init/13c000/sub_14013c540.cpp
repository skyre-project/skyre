// name: std::string::_Reallocate_grow_by (append n characters)  // src: GUESS (confidence: high) (MSVC <xstring>: append(count, character) past the capacity)
// Appends the same character `count` times to a string whose block is too small for them.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_14013c540(msvc::String* self, size_t extraSize, char /*unused*/, size_t count, char character) {
    return msvc::GrowString(self, extraSize, [=](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, oldSize);
        char* tail = newText + oldSize;
        crt_memset(tail, (unsigned char)character, count);
        tail[count] = '\0';
    });
}

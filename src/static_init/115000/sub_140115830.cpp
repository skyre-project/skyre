// name: std::string::_Reallocate_grow_by (append)  // src: GUESS (confidence: high) (MSVC <xstring>: append(text, count) past the capacity)
// Appends `count` characters to a string whose block is too small for them.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_140115830(msvc::String* self, size_t extraSize, char /*unused*/, const char* text, size_t count) {
    return msvc::GrowString(self, extraSize, [=](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, oldSize);
        char* tail = newText + oldSize;
        crt_memcpy(tail, text, count);
        tail[count] = '\0';
    });
}

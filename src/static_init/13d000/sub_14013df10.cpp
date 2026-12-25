// name: std::string::_Reallocate_grow_by (reserve)  // src: GUESS (confidence: high) (MSVC <xstring>: moves the text to a block with more room)
// Makes room for `extraSize` more characters; the caller writes them.
#include "msvc_string_grow.h"

extern "C" msvc::String* sub_14013df10(msvc::String* self, size_t extraSize) {
    return msvc::GrowString(self, extraSize, [](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, oldSize + 1);  // with the terminator
    });
}

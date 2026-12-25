// msvc_string_make.h -- a std::string made from a C string, as retail's compiler expanded the constructor.
// src: CRT_LIB (MSVC 14's <xstring>)
#pragma once
#include <string.h>
#include "msvc_std.h"

extern "C" void std_string_assign_0d1b0(void* string, const char* text, size_t size);  // 14010d1b0: std::string::assign

namespace msvc {

__forceinline void ConstructString(String* self, const char* text) {
    self->size = 0;
    self->capacity = 15;
    self->inlineChars[0] = 0;
    std_string_assign_0d1b0(self, text, strlen(text));
}

}  // namespace msvc

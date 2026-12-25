// msvc_string_append.h -- std::string: adding a text at the end or in front, and handing a text on, as retail's compiler expanded them.
// src: CRT_LIB (MSVC 14's <xstring>)
#pragma once
#include "msvc_std.h"

extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy
// _Reallocate_grow_by, for append and for insert
extern "C" msvc::String* std_string_Reallocate_grow_by_append(msvc::String* self, size_t extraSize, char unused, const char* text, size_t count);  // 140115830
extern "C" msvc::String* std_string_Reallocate_grow_by_insert_3ff80(msvc::String* self, size_t extraSize, char unused, size_t position, const char* text, size_t count);  // 14013ff80

namespace msvc {

__forceinline char* MutableData(String* self) { return self->capacity >= 16 ? self->heapChars : self->inlineChars; }

__forceinline String* Append(String* self, const char* text, size_t count) {
    const size_t size = self->size;
    if (count > self->capacity - size)
        return std_string_Reallocate_grow_by_append(self, count, 0, text, count);
    self->size = size + count;
    char* const end = MutableData(self) + size;
    crt_memmove(end, text, count);
    end[count] = 0;
    return self;
}

// insert(0, text, count); the text may be a part of the string, which moves then.
__forceinline String* Prepend(String* self, const char* text, size_t count) {
    const size_t size = self->size;
    if (self->capacity - size < count)
        return std_string_Reallocate_grow_by_insert_3ff80(self, count, 0, 0, text, count);
    self->size = size + count;
    char* const start = MutableData(self);
    size_t unmoved;
    if (text + count <= start || text > start + size)
        unmoved = count;
    else if (start <= text)
        unmoved = 0;
    else
        unmoved = start - text;
    crt_memmove(start + count, start, size + 1);
    crt_memcpy(start, text, unmoved);
    crt_memcpy(start + unmoved, text + count + unmoved, count - unmoved);
    return self;
}

// The move constructor.
__forceinline void MoveString(String* self, String* source) {
    *self = *source;
    source->size = 0;
    source->capacity = 15;
    source->inlineChars[0] = 0;
}

}  // namespace msvc

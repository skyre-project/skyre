// msvc_string_grow.h -- std::string operations that move the text to a larger block. Retail has one function for each
// kind of change (append, fill, insert, reserve); they differ only in how the new block is filled.
// src: GUESS (confidence: high) (the growth rule of MSVC 14's <xstring>, as retail's code shows it)
#pragma once
#include "msvc_std.h"

extern "C" __declspec(noreturn) void ThrowStringLengthError();                       // throws std::length_error("string too long")
extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocation for std containers
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset

namespace msvc {

const size_t kMaxStringSize = 0x7FFFFFFFFFFFFFFF;

// At least half as much again as before, in steps of 16 bytes (the terminator is not counted).
__forceinline size_t GrownStringCapacity(size_t neededSize, size_t oldCapacity) {
    size_t rounded = neededSize | 15;
    if (rounded > kMaxStringSize)
        return kMaxStringSize;
    size_t half = oldCapacity >> 1;
    if (oldCapacity > kMaxStringSize - half)
        return kMaxStringSize;
    return rounded < oldCapacity + half ? oldCapacity + half : rounded;
}

// Gives the string a new block with room for `extraSize` more characters. fill(newText, oldText, oldSize) writes the
// whole new text and its terminator.
template <class Fill> __forceinline String* GrowString(String* self, size_t extraSize, Fill fill) {
    size_t oldSize = self->size;
    if (kMaxStringSize - oldSize < extraSize)
        ThrowStringLengthError();

    size_t oldCapacity = self->capacity;
    size_t newSize = oldSize + extraSize;
    size_t newCapacity = GrownStringCapacity(newSize, oldCapacity);
    char* newText = (char*)MemoryManager_AllocAligned_0ec50(newCapacity + 1);
    self->size = newSize;
    self->capacity = newCapacity;

    if (oldCapacity < 16) {
        fill(newText, self->inlineChars, oldSize);
    } else {
        char* oldText = self->heapChars;
        fill(newText, oldText, oldSize);
        Deallocate(oldText, oldCapacity + 1);
    }
    self->heapChars = newText;
    return self;
}

}  // namespace msvc

// std::function -- a callable object of the C++ library: what it holds lies in its own storage if it is small enough.
// src: SHAPE (the layout of the compiler's library, as the code copies and calls it)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct std__function {
    uint8_t storage[0x38];                    // 00
    void* impl;                               // 38  the object that does the call; points into the storage or to the heap; null = empty
};

static_assert(sizeof(std__function) == 0x40, "std__function layout");
static_assert(offsetof(std__function, impl) == 0x38, "std__function layout");

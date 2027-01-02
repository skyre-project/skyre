// std__Ref_count_base: the control block of std::shared_ptr of the original compiler: virtual functions and two counters.
// COMMONLIB has no such class; the layout is the one of the public runtime library (strong count, weak count behind the virtual table) and the code counts both down and calls the two virtual functions; fields: src: GUESS (confidence: high)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct std__Ref_count_base {
    void* vtbl;                               // 00
    uint32_t useCount;                        // 08  owners; at 0 the object is destroyed (slot 0)
    uint32_t weakCount;                       // 0C  at 0 the block itself is deleted (slot 1)
};

static_assert(sizeof(std__Ref_count_base) == 0x10, "std__Ref_count_base layout");
static_assert(offsetof(std__Ref_count_base, vtbl) == 0x00, "std__Ref_count_base layout");
static_assert(offsetof(std__Ref_count_base, useCount) == 0x08, "std__Ref_count_base layout");
static_assert(offsetof(std__Ref_count_base, weakCount) == 0x0C, "std__Ref_count_base layout");

// RefCountedArray -- RefCountedArray: an array that is shared, with its number of users behind the three members of the array.
// src: GUESS (confidence: medium) (the last release frees the elements and the block)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct RefCountedArray {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (array storage the element addresses are computed from)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of elements, used as loop bound)
    unsigned char _pad_14[0x4];
    uint32_t refCount;                        // 18  std::uint32_t  // src: GUESS (confidence: medium) (raised and lowered atomically, zero deletes the array)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(RefCountedArray) == 0x20, "RefCountedArray layout");
static_assert(offsetof(RefCountedArray, entries) == 0x00, "RefCountedArray layout");
static_assert(offsetof(RefCountedArray, unk08) == 0x08, "RefCountedArray layout");
static_assert(offsetof(RefCountedArray, entryCount) == 0x10, "RefCountedArray layout");
static_assert(offsetof(RefCountedArray, refCount) == 0x18, "RefCountedArray layout");

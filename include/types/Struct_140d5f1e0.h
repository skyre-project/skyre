// Struct_140d5f1e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d5f1e0 {
    void* characters;                         // 00  // src: GUESS (confidence: medium) (array of counted child characters that can take the focus)
    uint64_t count;                           // 08  // src: GUESS (confidence: medium) (index where the next child is stored, loop limit)
    uint64_t capacity;                        // 10  // src: GUESS (confidence: medium) (compared with the new size before growing)
    void* heapAddress;                        // 18  // src: GUESS (confidence: medium) (passed as the heap address when the array grows)
};

static_assert(sizeof(Struct_140d5f1e0) == 0x20, "Struct_140d5f1e0 layout");
static_assert(offsetof(Struct_140d5f1e0, characters) == 0x00, "Struct_140d5f1e0 layout");
static_assert(offsetof(Struct_140d5f1e0, count) == 0x08, "Struct_140d5f1e0 layout");
static_assert(offsetof(Struct_140d5f1e0, capacity) == 0x10, "Struct_140d5f1e0 layout");
static_assert(offsetof(Struct_140d5f1e0, heapAddress) == 0x18, "Struct_140d5f1e0 layout");

// Struct_141112f80 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141112f80 {
    unsigned char _pad_0[0xE00];
    void* freeList;                           // E00  // src: GUESS (confidence: medium) (head of the free elements of the pool block)
    void* unkE08;                             // E08
    void* unkE10;                             // E10
    int32_t unkE18;                           // E18
    unsigned char _pad_E1C[0x4];
};

static_assert(sizeof(Struct_141112f80) == 0xE20, "Struct_141112f80 layout");
static_assert(offsetof(Struct_141112f80, freeList) == 0xE00, "Struct_141112f80 layout");
static_assert(offsetof(Struct_141112f80, unkE08) == 0xE08, "Struct_141112f80 layout");
static_assert(offsetof(Struct_141112f80, unkE10) == 0xE10, "Struct_141112f80 layout");
static_assert(offsetof(Struct_141112f80, unkE18) == 0xE18, "Struct_141112f80 layout");

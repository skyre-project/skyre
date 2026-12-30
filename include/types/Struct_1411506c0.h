// Struct_1411506c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411506c0 {
    unsigned char _pad_0[0x600];
    void* freeList;                           // 600  // src: GUESS (confidence: medium) (head of the free elements of the pool block)
    void* unk608;                             // 608
    void* unk610;                             // 610
    uint32_t unk618;                          // 618
    unsigned char _pad_61C[0x4];
};

static_assert(sizeof(Struct_1411506c0) == 0x620, "Struct_1411506c0 layout");
static_assert(offsetof(Struct_1411506c0, freeList) == 0x600, "Struct_1411506c0 layout");
static_assert(offsetof(Struct_1411506c0, unk608) == 0x608, "Struct_1411506c0 layout");
static_assert(offsetof(Struct_1411506c0, unk610) == 0x610, "Struct_1411506c0 layout");
static_assert(offsetof(Struct_1411506c0, unk618) == 0x618, "Struct_1411506c0 layout");

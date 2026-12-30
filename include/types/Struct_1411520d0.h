// Struct_1411520d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411520d0 {
    unsigned char _pad_0[0x1000];
    void* freeList;                           // 1000  // src: GUESS (confidence: medium) (head of the free elements of the pool block)
    int64_t unk1008;                          // 1008
    int64_t unk1010;                          // 1010
    uint32_t unk1018;                         // 1018
    unsigned char _pad_101C[0x4];
};

static_assert(sizeof(Struct_1411520d0) == 0x1020, "Struct_1411520d0 layout");
static_assert(offsetof(Struct_1411520d0, freeList) == 0x1000, "Struct_1411520d0 layout");
static_assert(offsetof(Struct_1411520d0, unk1008) == 0x1008, "Struct_1411520d0 layout");
static_assert(offsetof(Struct_1411520d0, unk1010) == 0x1010, "Struct_1411520d0 layout");
static_assert(offsetof(Struct_1411520d0, unk1018) == 0x1018, "Struct_1411520d0 layout");

// Struct_1410e5950 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410e5950 {
    unsigned char _pad_0[0x10];
    void* packedVertices;                     // 10  // src: GUESS (confidence: medium) (array of packed vertices decoded by index)
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x18];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_1410e5950) == 0x48, "Struct_1410e5950 layout");
static_assert(offsetof(Struct_1410e5950, packedVertices) == 0x10, "Struct_1410e5950 layout");
static_assert(offsetof(Struct_1410e5950, unk20) == 0x20, "Struct_1410e5950 layout");
static_assert(offsetof(Struct_1410e5950, unk40) == 0x40, "Struct_1410e5950 layout");

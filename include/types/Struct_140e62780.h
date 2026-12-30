// Struct_140e62780 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e62780 {
    unsigned char _pad_0[0x4];
    float unk04;                              // 04
    uint64_t vertexCount;                     // 08  // src: GUESS (confidence: medium) (number of path vertices, high part picks the block)
    uint64_t unk10;                           // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x20];
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_140e62780) == 0x50, "Struct_140e62780 layout");
static_assert(offsetof(Struct_140e62780, unk04) == 0x04, "Struct_140e62780 layout");
static_assert(offsetof(Struct_140e62780, vertexCount) == 0x08, "Struct_140e62780 layout");
static_assert(offsetof(Struct_140e62780, unk10) == 0x10, "Struct_140e62780 layout");
static_assert(offsetof(Struct_140e62780, unk20) == 0x20, "Struct_140e62780 layout");
static_assert(offsetof(Struct_140e62780, unk48) == 0x48, "Struct_140e62780 layout");

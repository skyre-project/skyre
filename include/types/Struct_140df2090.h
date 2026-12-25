// Struct_140df2090 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140df2090 {
    unsigned char _pad_0[0x18];
    uint64_t unk18;                           // 18
    unsigned char _pad_20[0x58];
    void* unk78;                              // 78
    unsigned char _pad_80[0x6C];
    int32_t unkEC;                            // EC
};

static_assert(sizeof(Struct_140df2090) == 0xF0, "Struct_140df2090 layout");
static_assert(offsetof(Struct_140df2090, unk18) == 0x18, "Struct_140df2090 layout");
static_assert(offsetof(Struct_140df2090, unk78) == 0x78, "Struct_140df2090 layout");
static_assert(offsetof(Struct_140df2090, unkEC) == 0xEC, "Struct_140df2090 layout");

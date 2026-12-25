// Struct_141131a70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141131a70 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint16_t unk18;                           // 18
    unsigned char _pad_1A[0x2];
    int32_t unk1C;                            // 1C
};

static_assert(sizeof(Struct_141131a70) == 0x20, "Struct_141131a70 layout");
static_assert(offsetof(Struct_141131a70, unk10) == 0x10, "Struct_141131a70 layout");
static_assert(offsetof(Struct_141131a70, unk18) == 0x18, "Struct_141131a70 layout");
static_assert(offsetof(Struct_141131a70, unk1C) == 0x1C, "Struct_141131a70 layout");

// Struct_140c3cd10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c3cd10 {
    unsigned char _pad_0[0x14];
    int32_t unk14;                            // 14
    unsigned char _pad_18[0xC];
    int32_t unk24;                            // 24
    int32_t unk28;                            // 28
    int32_t unk2C;                            // 2C
};

static_assert(sizeof(Struct_140c3cd10) == 0x30, "Struct_140c3cd10 layout");
static_assert(offsetof(Struct_140c3cd10, unk14) == 0x14, "Struct_140c3cd10 layout");
static_assert(offsetof(Struct_140c3cd10, unk24) == 0x24, "Struct_140c3cd10 layout");
static_assert(offsetof(Struct_140c3cd10, unk28) == 0x28, "Struct_140c3cd10 layout");
static_assert(offsetof(Struct_140c3cd10, unk2C) == 0x2C, "Struct_140c3cd10 layout");

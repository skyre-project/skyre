// Struct_140e6c0e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e6c0e0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x8];
    uint32_t unk14;                           // 14
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140e6c0e0) == 0x20, "Struct_140e6c0e0 layout");
static_assert(offsetof(Struct_140e6c0e0, unk08) == 0x08, "Struct_140e6c0e0 layout");
static_assert(offsetof(Struct_140e6c0e0, unk14) == 0x14, "Struct_140e6c0e0 layout");
static_assert(offsetof(Struct_140e6c0e0, unk18) == 0x18, "Struct_140e6c0e0 layout");

// Struct_140d4e000 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d4e000 {
    unsigned char _pad_0[0x18];
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20
    unsigned char _pad_28[0x48];
    uint32_t unk70;                           // 70
    unsigned char _pad_74[0x54];
    uint8_t unkC8;                            // C8
    unsigned char _pad_C9[0x7];
};

static_assert(sizeof(Struct_140d4e000) == 0xD0, "Struct_140d4e000 layout");
static_assert(offsetof(Struct_140d4e000, unk18) == 0x18, "Struct_140d4e000 layout");
static_assert(offsetof(Struct_140d4e000, unk20) == 0x20, "Struct_140d4e000 layout");
static_assert(offsetof(Struct_140d4e000, unk70) == 0x70, "Struct_140d4e000 layout");
static_assert(offsetof(Struct_140d4e000, unkC8) == 0xC8, "Struct_140d4e000 layout");

// Struct_1410f3e00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410f3e00 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    int32_t unk30;                            // 30
    unsigned char _pad_34[0x44];
    int32_t unk78;                            // 78
    unsigned char _pad_7C[0x144];
    int32_t unk1C0;                           // 1C0
    uint8_t unk1C4;                           // 1C4
    unsigned char _pad_1C5[0x3];
};

static_assert(sizeof(Struct_1410f3e00) == 0x1C8, "Struct_1410f3e00 layout");
static_assert(offsetof(Struct_1410f3e00, unk28) == 0x28, "Struct_1410f3e00 layout");
static_assert(offsetof(Struct_1410f3e00, unk30) == 0x30, "Struct_1410f3e00 layout");
static_assert(offsetof(Struct_1410f3e00, unk78) == 0x78, "Struct_1410f3e00 layout");
static_assert(offsetof(Struct_1410f3e00, unk1C0) == 0x1C0, "Struct_1410f3e00 layout");
static_assert(offsetof(Struct_1410f3e00, unk1C4) == 0x1C4, "Struct_1410f3e00 layout");

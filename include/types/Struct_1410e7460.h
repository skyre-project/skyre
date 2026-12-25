// Struct_1410e7460 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410e7460 {
    uint64_t unk00;                           // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0xC];
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1410e7460) == 0x20, "Struct_1410e7460 layout");
static_assert(offsetof(Struct_1410e7460, unk00) == 0x00, "Struct_1410e7460 layout");
static_assert(offsetof(Struct_1410e7460, unk08) == 0x08, "Struct_1410e7460 layout");
static_assert(offsetof(Struct_1410e7460, unk18) == 0x18, "Struct_1410e7460 layout");

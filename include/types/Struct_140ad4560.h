// Struct_140ad4560 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ad4560 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04
    unsigned char _pad_8[0xC];
    int16_t unk14;                            // 14
    unsigned char _pad_16[0x1C];
    int16_t unk32;                            // 32
    int16_t unk34;                            // 34
    unsigned char _pad_36[0x2];
};

static_assert(sizeof(Struct_140ad4560) == 0x38, "Struct_140ad4560 layout");
static_assert(offsetof(Struct_140ad4560, unk04) == 0x04, "Struct_140ad4560 layout");
static_assert(offsetof(Struct_140ad4560, unk14) == 0x14, "Struct_140ad4560 layout");
static_assert(offsetof(Struct_140ad4560, unk32) == 0x32, "Struct_140ad4560 layout");
static_assert(offsetof(Struct_140ad4560, unk34) == 0x34, "Struct_140ad4560 layout");

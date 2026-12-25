// Struct_140b0b670 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b0b670 {
    unsigned char _pad_0[0x14];
    uint16_t unk14;                           // 14
    unsigned char _pad_16[0xAE];
    int16_t unkC4;                            // C4
    unsigned char _pad_C6[0x2];
    float unkC8;                              // C8
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140b0b670) == 0xD0, "Struct_140b0b670 layout");
static_assert(offsetof(Struct_140b0b670, unk14) == 0x14, "Struct_140b0b670 layout");
static_assert(offsetof(Struct_140b0b670, unkC4) == 0xC4, "Struct_140b0b670 layout");
static_assert(offsetof(Struct_140b0b670, unkC8) == 0xC8, "Struct_140b0b670 layout");

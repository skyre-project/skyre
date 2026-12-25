// Struct_140aeef80 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140aeef80 {
    unsigned char _pad_0[0x98];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x84];
    uint8_t unk12C;                           // 12C
    unsigned char _pad_12D[0x3];
};

static_assert(sizeof(Struct_140aeef80) == 0x130, "Struct_140aeef80 layout");
static_assert(offsetof(Struct_140aeef80, unk98) == 0x98, "Struct_140aeef80 layout");
static_assert(offsetof(Struct_140aeef80, unkA0) == 0xA0, "Struct_140aeef80 layout");
static_assert(offsetof(Struct_140aeef80, unk12C) == 0x12C, "Struct_140aeef80 layout");

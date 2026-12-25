// Struct_140834660 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140834660 {
    unsigned char _pad_0[0x1A0];
    float unk1A0;                             // 1A0
    float unk1A4;                             // 1A4
    float unk1A8;                             // 1A8
    unsigned char _pad_1AC[0x4];
    float unk1B0;                             // 1B0
    unsigned char _pad_1B4[0x4];
};

static_assert(sizeof(Struct_140834660) == 0x1B8, "Struct_140834660 layout");
static_assert(offsetof(Struct_140834660, unk1A0) == 0x1A0, "Struct_140834660 layout");
static_assert(offsetof(Struct_140834660, unk1A4) == 0x1A4, "Struct_140834660 layout");
static_assert(offsetof(Struct_140834660, unk1A8) == 0x1A8, "Struct_140834660 layout");
static_assert(offsetof(Struct_140834660, unk1B0) == 0x1B0, "Struct_140834660 layout");

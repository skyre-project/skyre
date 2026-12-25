// Struct_141549550 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141549550 {
    unsigned char _pad_0[0x11C];
    float unk11C;                             // 11C
    float unk120;                             // 120
    float unk124;                             // 124
    unsigned char _pad_128[0xC];
    float unk134;                             // 134
    unsigned char _pad_138[0x8];
    float unk140;                             // 140
    float unk144;                             // 144
    float unk148;                             // 148
    float unk14C;                             // 14C
    float unk150;                             // 150
    float unk154;                             // 154
};

static_assert(sizeof(Struct_141549550) == 0x158, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk11C) == 0x11C, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk120) == 0x120, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk124) == 0x124, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk134) == 0x134, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk140) == 0x140, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk144) == 0x144, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk148) == 0x148, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk14C) == 0x14C, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk150) == 0x150, "Struct_141549550 layout");
static_assert(offsetof(Struct_141549550, unk154) == 0x154, "Struct_141549550 layout");

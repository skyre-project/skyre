// Struct_1404f14a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404f14a0 {
    unsigned char _pad_0[0x58];
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    unsigned char _pad_64[0x28];
    float unk8C;                              // 8C
    unsigned char _pad_90[0x30];
    float unkC0;                              // C0
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1404f14a0) == 0xC8, "Struct_1404f14a0 layout");
static_assert(offsetof(Struct_1404f14a0, unk58) == 0x58, "Struct_1404f14a0 layout");
static_assert(offsetof(Struct_1404f14a0, unk5C) == 0x5C, "Struct_1404f14a0 layout");
static_assert(offsetof(Struct_1404f14a0, unk60) == 0x60, "Struct_1404f14a0 layout");
static_assert(offsetof(Struct_1404f14a0, unk8C) == 0x8C, "Struct_1404f14a0 layout");
static_assert(offsetof(Struct_1404f14a0, unkC0) == 0xC0, "Struct_1404f14a0 layout");

// Struct_1412176b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412176b0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1412176b0) == 0x38, "Struct_1412176b0 layout");
static_assert(offsetof(Struct_1412176b0, unk18) == 0x18, "Struct_1412176b0 layout");
static_assert(offsetof(Struct_1412176b0, unk28) == 0x28, "Struct_1412176b0 layout");
static_assert(offsetof(Struct_1412176b0, unk30) == 0x30, "Struct_1412176b0 layout");

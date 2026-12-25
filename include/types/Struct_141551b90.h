// Struct_141551b90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141551b90 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_141551b90) == 0x38, "Struct_141551b90 layout");
static_assert(offsetof(Struct_141551b90, unk10) == 0x10, "Struct_141551b90 layout");
static_assert(offsetof(Struct_141551b90, unk18) == 0x18, "Struct_141551b90 layout");
static_assert(offsetof(Struct_141551b90, unk28) == 0x28, "Struct_141551b90 layout");
static_assert(offsetof(Struct_141551b90, unk30) == 0x30, "Struct_141551b90 layout");

// Struct_140645ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140645ef0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140645ef0) == 0x40, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk08) == 0x08, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk10) == 0x10, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk18) == 0x18, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk20) == 0x20, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk28) == 0x28, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk30) == 0x30, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk38) == 0x38, "Struct_140645ef0 layout");

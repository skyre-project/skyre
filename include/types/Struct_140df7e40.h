// Struct_140df7e40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140df7e40 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    unsigned char _pad_40[0xA8];
    void* unkE8;                              // E8
    unsigned char _pad_F0[0x30];
    void* unk120;                             // 120
    void* unk128;                             // 128
};

static_assert(sizeof(Struct_140df7e40) == 0x130, "Struct_140df7e40 layout");
static_assert(offsetof(Struct_140df7e40, unk10) == 0x10, "Struct_140df7e40 layout");
static_assert(offsetof(Struct_140df7e40, unk18) == 0x18, "Struct_140df7e40 layout");
static_assert(offsetof(Struct_140df7e40, unk38) == 0x38, "Struct_140df7e40 layout");
static_assert(offsetof(Struct_140df7e40, unkE8) == 0xE8, "Struct_140df7e40 layout");
static_assert(offsetof(Struct_140df7e40, unk120) == 0x120, "Struct_140df7e40 layout");
static_assert(offsetof(Struct_140df7e40, unk128) == 0x128, "Struct_140df7e40 layout");

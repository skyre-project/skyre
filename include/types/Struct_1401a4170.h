// Struct_1401a4170 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401a4170 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x18];
    char cellFlags;                           // 40  // src: GUESS (confidence: medium) (lowest bit tells an interior cell)
    unsigned char _pad_41[0xE7];
    void* unk128;                             // 128
};

static_assert(sizeof(Struct_1401a4170) == 0x130, "Struct_1401a4170 layout");
static_assert(offsetof(Struct_1401a4170, unk14) == 0x14, "Struct_1401a4170 layout");
static_assert(offsetof(Struct_1401a4170, unk20) == 0x20, "Struct_1401a4170 layout");
static_assert(offsetof(Struct_1401a4170, cellFlags) == 0x40, "Struct_1401a4170 layout");
static_assert(offsetof(Struct_1401a4170, unk128) == 0x128, "Struct_1401a4170 layout");

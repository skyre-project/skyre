// Struct_140827b50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140827b50 {
    unsigned char _pad_0[0x28];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0xC];
    void* unk38;                              // 38
    unsigned char _pad_40[0x88];
    int32_t unkC8;                            // C8  std::int32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_140827b50) == 0xD8, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, unk28) == 0x28, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, unk38) == 0x38, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, unkC8) == 0xC8, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, unkD0) == 0xD0, "Struct_140827b50 layout");

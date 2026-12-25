// Struct_1401d00f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1401d0240;

struct Struct_1401d00f0 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    Struct_1401d0240* unk28;                  // 28
};

static_assert(sizeof(Struct_1401d00f0) == 0x30, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, unk0C) == 0x0C, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, unk10) == 0x10, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, unk18) == 0x18, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, unk28) == 0x28, "Struct_1401d00f0 layout");

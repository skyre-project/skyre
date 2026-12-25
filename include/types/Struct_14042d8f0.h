// Struct_14042d8f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14042bca5, 0x30 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042d8f0 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_14042d8f0) == 0x30, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, unk0C) == 0x0C, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, unk10) == 0x10, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, unk20) == 0x20, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, unk28) == 0x28, "Struct_14042d8f0 layout");

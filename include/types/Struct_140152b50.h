// Struct_140152b50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 26 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140152b50 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10
    void* unk18;                              // 18  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140152b50) == 0x30, "Struct_140152b50 layout");
static_assert(offsetof(Struct_140152b50, unk0C) == 0x0C, "Struct_140152b50 layout");
static_assert(offsetof(Struct_140152b50, unk10) == 0x10, "Struct_140152b50 layout");
static_assert(offsetof(Struct_140152b50, unk18) == 0x18, "Struct_140152b50 layout");
static_assert(offsetof(Struct_140152b50, unk20) == 0x20, "Struct_140152b50 layout");
static_assert(offsetof(Struct_140152b50, unk28) == 0x28, "Struct_140152b50 layout");

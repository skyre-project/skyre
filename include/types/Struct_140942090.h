// Struct_140942090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140941da0;

struct Struct_140942090 {
    unsigned char _pad_0[0x8];
    Struct_140941da0* unk08;                  // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140942090) == 0x30, "Struct_140942090 layout");
static_assert(offsetof(Struct_140942090, unk08) == 0x08, "Struct_140942090 layout");
static_assert(offsetof(Struct_140942090, unk18) == 0x18, "Struct_140942090 layout");
static_assert(offsetof(Struct_140942090, unk20) == 0x20, "Struct_140942090 layout");
static_assert(offsetof(Struct_140942090, unk28) == 0x28, "Struct_140942090 layout");

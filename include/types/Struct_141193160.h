// Struct_141193160 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141193160 {
    unsigned char _pad_0[0x90];
    uint64_t unk90;                           // 90  std::uint64_t
    uint64_t unk98;                           // 98  std::uint64_t
    unsigned char _pad_A0[0x20];
    uint64_t unkC0;                           // C0  std::uint64_t
};

static_assert(sizeof(Struct_141193160) == 0xC8, "Struct_141193160 layout");
static_assert(offsetof(Struct_141193160, unk90) == 0x90, "Struct_141193160 layout");
static_assert(offsetof(Struct_141193160, unk98) == 0x98, "Struct_141193160 layout");
static_assert(offsetof(Struct_141193160, unkC0) == 0xC0, "Struct_141193160 layout");

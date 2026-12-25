// Struct_140985840 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 28 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 28 functions, 28 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140985840 {
    unsigned char _pad_0[0x98];
    int64_t unk98;                            // 98  std::int64_t
    uint64_t unkA0;                           // A0  std::uint64_t
    unsigned char _pad_A8[0x60];
    uint64_t unk108;                          // 108  std::uint64_t
    unsigned char _pad_110[0xB0];
    uint64_t unk1C0;                          // 1C0  std::uint64_t
};

static_assert(sizeof(Struct_140985840) == 0x1C8, "Struct_140985840 layout");
static_assert(offsetof(Struct_140985840, unk98) == 0x98, "Struct_140985840 layout");
static_assert(offsetof(Struct_140985840, unkA0) == 0xA0, "Struct_140985840 layout");
static_assert(offsetof(Struct_140985840, unk108) == 0x108, "Struct_140985840 layout");
static_assert(offsetof(Struct_140985840, unk1C0) == 0x1C0, "Struct_140985840 layout");

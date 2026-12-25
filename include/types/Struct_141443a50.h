// Struct_141443a50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141443a50 {
    unsigned char _pad_0[0x98];
    int32_t unk98;                            // 98  std::int32_t
    int32_t unk9C;                            // 9C  std::int32_t
    uint8_t unkA0[8];                         // A0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unkA8;                           // A8  std::uint64_t
    char unkB0;                               // B0
    unsigned char _pad_B1[0x1FF];
    uint8_t unk2B0[8];                        // 2B0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk2B8;                          // 2B8  std::uint64_t
    char unk2C0;                              // 2C0
    unsigned char _pad_2C1[0x207];
    uint8_t unk4C8;                           // 4C8  std::uint8_t
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_141443a50) == 0x4D0, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unk98) == 0x98, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unk9C) == 0x9C, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unkA0) == 0xA0, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unkA8) == 0xA8, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unkB0) == 0xB0, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unk2B0) == 0x2B0, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unk2B8) == 0x2B8, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unk2C0) == 0x2C0, "Struct_141443a50 layout");
static_assert(offsetof(Struct_141443a50, unk4C8) == 0x4C8, "Struct_141443a50 layout");

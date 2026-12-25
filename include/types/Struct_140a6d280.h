// Struct_140a6d280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a6d280 {
    unsigned char _pad_0[0x28];
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    uint8_t unk30[16];                        // 30  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    uint8_t unk50[24];                        // 50  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
};

static_assert(sizeof(Struct_140a6d280) == 0x78, "Struct_140a6d280 layout");
static_assert(offsetof(Struct_140a6d280, unk28) == 0x28, "Struct_140a6d280 layout");
static_assert(offsetof(Struct_140a6d280, unk30) == 0x30, "Struct_140a6d280 layout");
static_assert(offsetof(Struct_140a6d280, unk40) == 0x40, "Struct_140a6d280 layout");
static_assert(offsetof(Struct_140a6d280, unk50) == 0x50, "Struct_140a6d280 layout");
static_assert(offsetof(Struct_140a6d280, unk68) == 0x68, "Struct_140a6d280 layout");
static_assert(offsetof(Struct_140a6d280, unk70) == 0x70, "Struct_140a6d280 layout");

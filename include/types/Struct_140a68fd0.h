// Struct_140a68fd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a68fd0 {
    unsigned char _pad_0[0x70];
    void* unk70;                              // 70
    uint8_t unk78[24];                        // 78  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x15];
    uint8_t unkA9;                            // A9  std::uint8_t
    uint8_t unkAA;                            // AA  std::uint8_t
    unsigned char _pad_AB[0x5];
};

static_assert(sizeof(Struct_140a68fd0) == 0xB0, "Struct_140a68fd0 layout");
static_assert(offsetof(Struct_140a68fd0, unk70) == 0x70, "Struct_140a68fd0 layout");
static_assert(offsetof(Struct_140a68fd0, unk78) == 0x78, "Struct_140a68fd0 layout");
static_assert(offsetof(Struct_140a68fd0, unk90) == 0x90, "Struct_140a68fd0 layout");
static_assert(offsetof(Struct_140a68fd0, unkA9) == 0xA9, "Struct_140a68fd0 layout");
static_assert(offsetof(Struct_140a68fd0, unkAA) == 0xAA, "Struct_140a68fd0 layout");

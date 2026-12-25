// Struct_140f24aa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f24aa0 {
    unsigned char _pad_0[0x24];
    uint8_t unk24[60];                        // 24  std::uint8_t [0x3C]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk60;                              // 60
    unsigned char _pad_68[0xC];
    uint16_t unk74;                           // 74  std::uint16_t
    unsigned char _pad_76[0x2];
};

static_assert(sizeof(Struct_140f24aa0) == 0x78, "Struct_140f24aa0 layout");
static_assert(offsetof(Struct_140f24aa0, unk24) == 0x24, "Struct_140f24aa0 layout");
static_assert(offsetof(Struct_140f24aa0, unk60) == 0x60, "Struct_140f24aa0 layout");
static_assert(offsetof(Struct_140f24aa0, unk74) == 0x74, "Struct_140f24aa0 layout");

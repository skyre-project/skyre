// Struct_14061b270 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14061b270 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk10[88];                        // 10  std::uint8_t [0x58]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_14061b270) == 0x70, "Struct_14061b270 layout");
static_assert(offsetof(Struct_14061b270, unk08) == 0x08, "Struct_14061b270 layout");
static_assert(offsetof(Struct_14061b270, unk10) == 0x10, "Struct_14061b270 layout");
static_assert(offsetof(Struct_14061b270, unk68) == 0x68, "Struct_14061b270 layout");

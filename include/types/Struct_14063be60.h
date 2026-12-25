// Struct_14063be60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14063be60 {
    unsigned char _pad_0[0x28];
    uint8_t unk28[48];                        // 28  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk58[204];                       // 58  std::uint8_t [0xCC]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk124;                           // 124  std::int32_t
    unsigned char _pad_128[0x5];
    char unk12D;                              // 12D
    unsigned char _pad_12E[0x2];
};

static_assert(sizeof(Struct_14063be60) == 0x130, "Struct_14063be60 layout");
static_assert(offsetof(Struct_14063be60, unk28) == 0x28, "Struct_14063be60 layout");
static_assert(offsetof(Struct_14063be60, unk58) == 0x58, "Struct_14063be60 layout");
static_assert(offsetof(Struct_14063be60, unk124) == 0x124, "Struct_14063be60 layout");
static_assert(offsetof(Struct_14063be60, unk12D) == 0x12D, "Struct_14063be60 layout");

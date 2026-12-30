// Struct_140ffa3d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ffa3d0 {
    unsigned char _pad_0[0x50];
    char unk50;                               // 50
    unsigned char _pad_51[0x3];
    uint8_t unk54[12];                        // 54  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* logs;                               // 60  // src: GUESS (confidence: medium) (array of open logs, a closed one is taken out)
    unsigned char _pad_68[0x8];
    uint32_t logCount;                        // 70  std::uint32_t  // src: GUESS (confidence: medium) (number of open logs)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_140ffa3d0) == 0x78, "Struct_140ffa3d0 layout");
static_assert(offsetof(Struct_140ffa3d0, unk50) == 0x50, "Struct_140ffa3d0 layout");
static_assert(offsetof(Struct_140ffa3d0, unk54) == 0x54, "Struct_140ffa3d0 layout");
static_assert(offsetof(Struct_140ffa3d0, logs) == 0x60, "Struct_140ffa3d0 layout");
static_assert(offsetof(Struct_140ffa3d0, logCount) == 0x70, "Struct_140ffa3d0 layout");

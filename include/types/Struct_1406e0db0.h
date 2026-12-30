// Struct_1406e0db0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406e0db0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x14];
    uint32_t packageFlags;                    // 24  std::uint32_t  // src: GUESS (confidence: medium) (copied from the package flags, then masked)
    uint16_t packageWordFlags;                // 28  std::uint16_t  // src: GUESS (confidence: medium) (copied from the sixteen-bit package flags, then masked)
    unsigned char _pad_2A[0x1];
    uint8_t unk2B;                            // 2B  std::uint8_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1406e0db0) == 0x30, "Struct_1406e0db0 layout");
static_assert(offsetof(Struct_1406e0db0, unk08) == 0x08, "Struct_1406e0db0 layout");
static_assert(offsetof(Struct_1406e0db0, packageFlags) == 0x24, "Struct_1406e0db0 layout");
static_assert(offsetof(Struct_1406e0db0, packageWordFlags) == 0x28, "Struct_1406e0db0 layout");
static_assert(offsetof(Struct_1406e0db0, unk2B) == 0x2B, "Struct_1406e0db0 layout");

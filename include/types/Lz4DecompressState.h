// name: Lz4DecompressState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec71d0
// Lz4DecompressState -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Lz4DecompressState {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    uint32_t remainingSize;                   // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    void* buffer;                             // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
};

static_assert(sizeof(Lz4DecompressState) == 0x20, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, unk00) == 0x00, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, unk08) == 0x08, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, remainingSize) == 0x0C, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, unk10) == 0x10, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, unk14) == 0x14, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, buffer) == 0x18, "Lz4DecompressState layout");

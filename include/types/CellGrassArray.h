// name: CellGrassArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140206d40
// CellGrassArray -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CellGrassArray {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t count;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint32_t capacity;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(CellGrassArray) == 0x18, "CellGrassArray layout");
static_assert(offsetof(CellGrassArray, data) == 0x00, "CellGrassArray layout");
static_assert(offsetof(CellGrassArray, count) == 0x08, "CellGrassArray layout");
static_assert(offsetof(CellGrassArray, capacity) == 0x10, "CellGrassArray layout");

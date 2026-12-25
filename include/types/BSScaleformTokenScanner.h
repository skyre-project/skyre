// name: BSScaleformTokenScanner  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e43a80
// BSScaleformTokenScanner -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScaleformTokenScanner {
    void* unk00;                              // 00
    int32_t tokenType;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t unk28;                            // 28  std::int32_t
    char currentChar;                         // 2C  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    unsigned char _pad_2D[0x3];
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(BSScaleformTokenScanner) == 0x48, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk00) == 0x00, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, tokenType) == 0x08, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk10) == 0x10, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk18) == 0x18, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk20) == 0x20, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk28) == 0x28, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, currentChar) == 0x2C, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk30) == 0x30, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk38) == 0x38, "BSScaleformTokenScanner layout");
static_assert(offsetof(BSScaleformTokenScanner, unk40) == 0x40, "BSScaleformTokenScanner layout");

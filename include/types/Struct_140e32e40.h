// Struct_140e32e40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e32e40 {
    void* lines;                              // 00  // src: GUESS (confidence: medium) (table of lines, indexed by line number)
    int64_t lineCount;                        // 08  std::int64_t  // src: GUESS (confidence: medium) (number of lines for the binary search)
    unsigned char _pad_10[0x18];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    float unk30;                              // 30
    unsigned char _pad_34[0x4];
    float unk38;                              // 38
    unsigned char _pad_3C[0x4C];
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140e32e40) == 0x90, "Struct_140e32e40 layout");
static_assert(offsetof(Struct_140e32e40, lines) == 0x00, "Struct_140e32e40 layout");
static_assert(offsetof(Struct_140e32e40, lineCount) == 0x08, "Struct_140e32e40 layout");
static_assert(offsetof(Struct_140e32e40, unk28) == 0x28, "Struct_140e32e40 layout");
static_assert(offsetof(Struct_140e32e40, unk30) == 0x30, "Struct_140e32e40 layout");
static_assert(offsetof(Struct_140e32e40, unk38) == 0x38, "Struct_140e32e40 layout");
static_assert(offsetof(Struct_140e32e40, unk88) == 0x88, "Struct_140e32e40 layout");

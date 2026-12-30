// Struct_140772860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140772860 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    int32_t entryCount;                       // 10  std::int32_t  // src: GUESS (confidence: medium) (array size, lowered by the number of removed entries)
    unsigned char _pad_14[0x3C];
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140772860) == 0x58, "Struct_140772860 layout");
static_assert(offsetof(Struct_140772860, unk00) == 0x00, "Struct_140772860 layout");
static_assert(offsetof(Struct_140772860, entryCount) == 0x10, "Struct_140772860 layout");
static_assert(offsetof(Struct_140772860, unk50) == 0x50, "Struct_140772860 layout");

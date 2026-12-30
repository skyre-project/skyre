// Struct_1403d17c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403d17c0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (array size, zeroed when storage is freed or reset)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1403d17c0) == 0x18, "Struct_1403d17c0 layout");
static_assert(offsetof(Struct_1403d17c0, unk00) == 0x00, "Struct_1403d17c0 layout");
static_assert(offsetof(Struct_1403d17c0, entryCount) == 0x10, "Struct_1403d17c0 layout");

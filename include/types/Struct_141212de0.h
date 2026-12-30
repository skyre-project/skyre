// Struct_141212de0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141212de0 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (storage of the counted pointers)
    unsigned char _pad_8[0x8];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of items, compared with the number to remove)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_141212de0) == 0x18, "Struct_141212de0 layout");
static_assert(offsetof(Struct_141212de0, items) == 0x00, "Struct_141212de0 layout");
static_assert(offsetof(Struct_141212de0, count) == 0x10, "Struct_141212de0 layout");

// Struct_14124ff20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14124ff20 {
    unsigned char _pad_0[0x8];
    void* indices;                            // 08  // src: GUESS (confidence: medium) (array of unsigned numbers, sorted and searched for an index)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of entries sorted and searched)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_14124ff20) == 0x20, "Struct_14124ff20 layout");
static_assert(offsetof(Struct_14124ff20, indices) == 0x08, "Struct_14124ff20 layout");
static_assert(offsetof(Struct_14124ff20, unk10) == 0x10, "Struct_14124ff20 layout");
static_assert(offsetof(Struct_14124ff20, count) == 0x18, "Struct_14124ff20 layout");

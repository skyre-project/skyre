// Struct_14122edf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122edf0 {
    int32_t capacity;                         // 00  std::int32_t  // src: GUESS (confidence: medium) (sign tells if the elements are stored inline or allocated)
    unsigned char _pad_4[0x4];
    void* elements;                           // 08  // src: GUESS (confidence: medium) (inline storage or pointer to the array elements)
    unsigned char _pad_10[0x298];
    uint32_t count;                           // 2A8  std::uint32_t  // src: GUESS (confidence: medium) (set to the new number of elements)
    unsigned char _pad_2AC[0x4];
};

static_assert(sizeof(Struct_14122edf0) == 0x2B0, "Struct_14122edf0 layout");
static_assert(offsetof(Struct_14122edf0, capacity) == 0x00, "Struct_14122edf0 layout");
static_assert(offsetof(Struct_14122edf0, elements) == 0x08, "Struct_14122edf0 layout");
static_assert(offsetof(Struct_14122edf0, count) == 0x2A8, "Struct_14122edf0 layout");

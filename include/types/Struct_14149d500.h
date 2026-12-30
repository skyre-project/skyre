// Struct_14149d500 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14149d500 {
    unsigned char _pad_0[0x18];
    int32_t pageCapacityAndLocalBit;          // 18  std::int32_t  // src: GUESS (confidence: medium) (sign bit tells whether the pages are stored inline)
    unsigned char _pad_1C[0x4];
    void* pages;                              // 20  // src: GUESS (confidence: medium) (inline pages or a pointer to them)
    unsigned char _pad_28[0x28];
    uint32_t pageCount;                       // 50  std::uint32_t  // src: GUESS (confidence: medium) (number of pages searched for a frame)
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_14149d500) == 0x58, "Struct_14149d500 layout");
static_assert(offsetof(Struct_14149d500, pageCapacityAndLocalBit) == 0x18, "Struct_14149d500 layout");
static_assert(offsetof(Struct_14149d500, pages) == 0x20, "Struct_14149d500 layout");
static_assert(offsetof(Struct_14149d500, pageCount) == 0x50, "Struct_14149d500 layout");

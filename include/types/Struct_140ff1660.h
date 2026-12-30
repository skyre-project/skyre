// Struct_140ff1660 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ff1660 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t markerCount;                     // 10  std::uint32_t  // src: GUESS (confidence: medium) (size of the furniture marker array, set on resize)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140ff1660) == 0x18, "Struct_140ff1660 layout");
static_assert(offsetof(Struct_140ff1660, unk00) == 0x00, "Struct_140ff1660 layout");
static_assert(offsetof(Struct_140ff1660, unk08) == 0x08, "Struct_140ff1660 layout");
static_assert(offsetof(Struct_140ff1660, markerCount) == 0x10, "Struct_140ff1660 layout");

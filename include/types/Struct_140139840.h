// Struct_140139840 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140139840 {
    void* unk00;                              // 00
    uint64_t end;                             // 08  std::uint64_t  // src: GUESS (confidence: medium) (place of the next element, moved on by one element)
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_140139840) == 0x18, "Struct_140139840 layout");
static_assert(offsetof(Struct_140139840, unk00) == 0x00, "Struct_140139840 layout");
static_assert(offsetof(Struct_140139840, end) == 0x08, "Struct_140139840 layout");
static_assert(offsetof(Struct_140139840, unk10) == 0x10, "Struct_140139840 layout");

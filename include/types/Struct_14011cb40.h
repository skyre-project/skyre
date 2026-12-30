// Struct_14011cb40 -- a plain struct without RTTI, found by its use: 17 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 17 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14011cb40 {
    void* unk00;                              // 00
    uint64_t end;                             // 08  std::uint64_t  // src: GUESS (confidence: medium) (end of the used elements, advanced by one element per append)
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_14011cb40) == 0x18, "Struct_14011cb40 layout");
static_assert(offsetof(Struct_14011cb40, unk00) == 0x00, "Struct_14011cb40 layout");
static_assert(offsetof(Struct_14011cb40, end) == 0x08, "Struct_14011cb40 layout");
static_assert(offsetof(Struct_14011cb40, unk10) == 0x10, "Struct_14011cb40 layout");

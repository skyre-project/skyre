// Struct_140a873a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a873a0 {
    uint64_t commentBefore;                   // 00  std::uint64_t  // src: GUESS (confidence: medium) (first comment, written on its own line before the value)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_140a873a0) == 0x18, "Struct_140a873a0 layout");
static_assert(offsetof(Struct_140a873a0, commentBefore) == 0x00, "Struct_140a873a0 layout");
static_assert(offsetof(Struct_140a873a0, unk08) == 0x08, "Struct_140a873a0 layout");
static_assert(offsetof(Struct_140a873a0, unk10) == 0x10, "Struct_140a873a0 layout");

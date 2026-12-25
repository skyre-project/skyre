// Struct_140206d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140206d40 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140206d40) == 0x18, "Struct_140206d40 layout");
static_assert(offsetof(Struct_140206d40, unk00) == 0x00, "Struct_140206d40 layout");
static_assert(offsetof(Struct_140206d40, unk08) == 0x08, "Struct_140206d40 layout");
static_assert(offsetof(Struct_140206d40, unk10) == 0x10, "Struct_140206d40 layout");

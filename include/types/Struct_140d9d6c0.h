// Struct_140d9d6c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d9d6c0 {
    uint64_t styleSheet;                      // 00  std::uint64_t  // src: GUESS (confidence: medium) (style sheet object holding the text style manager)
    unsigned char _pad_8[0x18];
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
};

static_assert(sizeof(Struct_140d9d6c0) == 0x40, "Struct_140d9d6c0 layout");
static_assert(offsetof(Struct_140d9d6c0, styleSheet) == 0x00, "Struct_140d9d6c0 layout");
static_assert(offsetof(Struct_140d9d6c0, unk20) == 0x20, "Struct_140d9d6c0 layout");
static_assert(offsetof(Struct_140d9d6c0, unk28) == 0x28, "Struct_140d9d6c0 layout");
static_assert(offsetof(Struct_140d9d6c0, unk30) == 0x30, "Struct_140d9d6c0 layout");
static_assert(offsetof(Struct_140d9d6c0, unk38) == 0x38, "Struct_140d9d6c0 layout");

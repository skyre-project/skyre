// Struct_1408d0b00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408d0b00 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_1408d0b00) == 0x28, "Struct_1408d0b00 layout");
static_assert(offsetof(Struct_1408d0b00, unk00) == 0x00, "Struct_1408d0b00 layout");
static_assert(offsetof(Struct_1408d0b00, unk08) == 0x08, "Struct_1408d0b00 layout");
static_assert(offsetof(Struct_1408d0b00, unk10) == 0x10, "Struct_1408d0b00 layout");
static_assert(offsetof(Struct_1408d0b00, unk18) == 0x18, "Struct_1408d0b00 layout");
static_assert(offsetof(Struct_1408d0b00, unk20) == 0x20, "Struct_1408d0b00 layout");

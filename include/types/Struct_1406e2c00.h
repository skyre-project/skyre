// Struct_1406e2c00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406e2c00 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* unk08;                              // 08
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1406e2c00) == 0x20, "Struct_1406e2c00 layout");
static_assert(offsetof(Struct_1406e2c00, unk00) == 0x00, "Struct_1406e2c00 layout");
static_assert(offsetof(Struct_1406e2c00, unk08) == 0x08, "Struct_1406e2c00 layout");
static_assert(offsetof(Struct_1406e2c00, unk10) == 0x10, "Struct_1406e2c00 layout");
static_assert(offsetof(Struct_1406e2c00, unk18) == 0x18, "Struct_1406e2c00 layout");

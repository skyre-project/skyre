// Struct_140cca900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cca900 {
    int64_t unk00;                            // 00  std::int64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    unsigned char _pad_2C[0x4];
    Struct_140cca900* unk30;                  // 30
    Struct_140cca900* unk38;                  // 38
};

static_assert(sizeof(Struct_140cca900) == 0x40, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk00) == 0x00, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk08) == 0x08, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk10) == 0x10, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk18) == 0x18, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk20) == 0x20, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk24) == 0x24, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk28) == 0x28, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk30) == 0x30, "Struct_140cca900 layout");
static_assert(offsetof(Struct_140cca900, unk38) == 0x38, "Struct_140cca900 layout");

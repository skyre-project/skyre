// Struct_1406d6520 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406d6520 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_1406d6520) == 0x20, "Struct_1406d6520 layout");
static_assert(offsetof(Struct_1406d6520, unk00) == 0x00, "Struct_1406d6520 layout");
static_assert(offsetof(Struct_1406d6520, unk08) == 0x08, "Struct_1406d6520 layout");
static_assert(offsetof(Struct_1406d6520, unk18) == 0x18, "Struct_1406d6520 layout");
static_assert(offsetof(Struct_1406d6520, unk1C) == 0x1C, "Struct_1406d6520 layout");

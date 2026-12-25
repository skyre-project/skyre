// Struct_140acbb50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140acbb50 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(Struct_140acbb50) == 0x10, "Struct_140acbb50 layout");
static_assert(offsetof(Struct_140acbb50, unk00) == 0x00, "Struct_140acbb50 layout");
static_assert(offsetof(Struct_140acbb50, unk08) == 0x08, "Struct_140acbb50 layout");
static_assert(offsetof(Struct_140acbb50, unk0C) == 0x0C, "Struct_140acbb50 layout");

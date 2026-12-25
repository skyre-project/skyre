// Struct_140cbdc70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cbdc70 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140cbdc70) == 0x20, "Struct_140cbdc70 layout");
static_assert(offsetof(Struct_140cbdc70, unk00) == 0x00, "Struct_140cbdc70 layout");
static_assert(offsetof(Struct_140cbdc70, unk08) == 0x08, "Struct_140cbdc70 layout");
static_assert(offsetof(Struct_140cbdc70, unk10) == 0x10, "Struct_140cbdc70 layout");
static_assert(offsetof(Struct_140cbdc70, unk18) == 0x18, "Struct_140cbdc70 layout");
static_assert(offsetof(Struct_140cbdc70, unk1C) == 0x1C, "Struct_140cbdc70 layout");

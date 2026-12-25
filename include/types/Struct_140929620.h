// Struct_140929620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140929620 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140929620) == 0x38, "Struct_140929620 layout");
static_assert(offsetof(Struct_140929620, unk00) == 0x00, "Struct_140929620 layout");
static_assert(offsetof(Struct_140929620, unk20) == 0x20, "Struct_140929620 layout");
static_assert(offsetof(Struct_140929620, unk28) == 0x28, "Struct_140929620 layout");
static_assert(offsetof(Struct_140929620, unk30) == 0x30, "Struct_140929620 layout");

// Struct_140508860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140508860 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x8];
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140508860) == 0x30, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, unk00) == 0x00, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, unk0C) == 0x0C, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, unk10) == 0x10, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, unk20) == 0x20, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, unk28) == 0x28, "Struct_140508860 layout");

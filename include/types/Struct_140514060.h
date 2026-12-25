// Struct_140514060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140514060 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x8];
    int32_t unk0C;                            // 0C  std::int32_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140514060) == 0x30, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, unk00) == 0x00, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, unk0C) == 0x0C, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, unk10) == 0x10, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, unk20) == 0x20, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, unk28) == 0x28, "Struct_140514060 layout");

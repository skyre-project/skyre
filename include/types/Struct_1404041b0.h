// Struct_1404041b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404041b0 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1404041b0) == 0x20, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, unk00) == 0x00, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, unk08) == 0x08, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, unk10) == 0x10, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, unk18) == 0x18, "Struct_1404041b0 layout");

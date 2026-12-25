// Struct_1415ec050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415ec050 {
    void* unk00;                              // 00
    unsigned char _pad_8[0xC];
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1415ec050) == 0x20, "Struct_1415ec050 layout");
static_assert(offsetof(Struct_1415ec050, unk00) == 0x00, "Struct_1415ec050 layout");
static_assert(offsetof(Struct_1415ec050, unk14) == 0x14, "Struct_1415ec050 layout");
static_assert(offsetof(Struct_1415ec050, unk18) == 0x18, "Struct_1415ec050 layout");

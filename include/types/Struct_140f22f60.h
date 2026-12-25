// Struct_140f22f60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f22f60 {
    void* unk00;                              // 00
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140f22f60) == 0x28, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk00) == 0x00, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk08) == 0x08, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk0C) == 0x0C, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk10) == 0x10, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk14) == 0x14, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk18) == 0x18, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk1C) == 0x1C, "Struct_140f22f60 layout");
static_assert(offsetof(Struct_140f22f60, unk20) == 0x20, "Struct_140f22f60 layout");

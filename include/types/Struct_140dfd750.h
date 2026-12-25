// Struct_140dfd750 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dfd750 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint16_t unk10;                           // 10  std::uint16_t
    uint16_t unk12;                           // 12  std::uint16_t
    uint16_t unk14;                           // 14  std::uint16_t
    uint16_t unk16;                           // 16  std::uint16_t
    uint16_t unk18;                           // 18  std::uint16_t
    uint16_t unk1A;                           // 1A  std::uint16_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140dfd750) == 0x20, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk08) == 0x08, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk10) == 0x10, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk12) == 0x12, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk14) == 0x14, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk16) == 0x16, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk18) == 0x18, "Struct_140dfd750 layout");
static_assert(offsetof(Struct_140dfd750, unk1A) == 0x1A, "Struct_140dfd750 layout");

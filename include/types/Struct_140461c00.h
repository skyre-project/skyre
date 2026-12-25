// Struct_140461c00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140461c00 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];
    char unk10;                               // 10
    unsigned char _pad_11[0x1];
    char unk12;                               // 12
    unsigned char _pad_13[0xF];
    uint8_t unk22;                            // 22  std::uint8_t
    unsigned char _pad_23[0x5];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140461c00) == 0x30, "Struct_140461c00 layout");
static_assert(offsetof(Struct_140461c00, unk08) == 0x08, "Struct_140461c00 layout");
static_assert(offsetof(Struct_140461c00, unk10) == 0x10, "Struct_140461c00 layout");
static_assert(offsetof(Struct_140461c00, unk12) == 0x12, "Struct_140461c00 layout");
static_assert(offsetof(Struct_140461c00, unk22) == 0x22, "Struct_140461c00 layout");
static_assert(offsetof(Struct_140461c00, unk28) == 0x28, "Struct_140461c00 layout");

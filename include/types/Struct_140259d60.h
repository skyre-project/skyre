// Struct_140259d60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140259d60 {
    void* point;                              // 00  // src: GUESS (confidence: medium) (region point used in the segment intersection test)
    Struct_140259d60* next;                   // 08  // src: GUESS (confidence: medium) (link to the following list node)
    unsigned char _pad_10[0x8];
    char unk18;                               // 18
    unsigned char _pad_19[0x3];
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140259d60) == 0x38, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, point) == 0x00, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, next) == 0x08, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, unk18) == 0x18, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, unk1C) == 0x1C, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, unk20) == 0x20, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, unk24) == 0x24, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, unk28) == 0x28, "Struct_140259d60 layout");
static_assert(offsetof(Struct_140259d60, unk30) == 0x30, "Struct_140259d60 layout");

// Struct_140dfb620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dfb620 {
    unsigned char _pad_0[0x10];
    uint64_t fontHandles;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) (hash set a newly created font handle is added to)
    uint64_t unk18;                           // 18  std::uint64_t
    void* unk20;                              // 20
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    int32_t unk4C;                            // 4C  std::int32_t
    uint64_t unk50;                           // 50  std::uint64_t
};

static_assert(sizeof(Struct_140dfb620) == 0x58, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, fontHandles) == 0x10, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk18) == 0x18, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk20) == 0x20, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk28) == 0x28, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk38) == 0x38, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk40) == 0x40, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk44) == 0x44, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk48) == 0x48, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk4C) == 0x4C, "Struct_140dfb620 layout");
static_assert(offsetof(Struct_140dfb620, unk50) == 0x50, "Struct_140dfb620 layout");

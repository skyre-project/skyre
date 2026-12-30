// Struct_140770a60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140770a60 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint32_t entryCount;                      // 40  std::uint32_t  // src: GUESS (confidence: medium) (loop limit when the target is searched in the array)
    unsigned char _pad_44[0x4];
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140770a60) == 0x58, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk00) == 0x00, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk10) == 0x10, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk18) == 0x18, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk28) == 0x28, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk30) == 0x30, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, entryCount) == 0x40, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk48) == 0x48, "Struct_140770a60 layout");
static_assert(offsetof(Struct_140770a60, unk50) == 0x50, "Struct_140770a60 layout");

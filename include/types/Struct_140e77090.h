// Struct_140e77090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e77090 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x20];
    uint8_t unk30;                            // 30  std::uint8_t
    uint8_t underlineState;                   // 31  std::uint8_t  // src: GUESS (confidence: medium) (cached answer whether an underline highlight exists, zero means unchecked)
    unsigned char _pad_32[0x6];
};

static_assert(sizeof(Struct_140e77090) == 0x38, "Struct_140e77090 layout");
static_assert(offsetof(Struct_140e77090, unk00) == 0x00, "Struct_140e77090 layout");
static_assert(offsetof(Struct_140e77090, unk08) == 0x08, "Struct_140e77090 layout");
static_assert(offsetof(Struct_140e77090, unk30) == 0x30, "Struct_140e77090 layout");
static_assert(offsetof(Struct_140e77090, underlineState) == 0x31, "Struct_140e77090 layout");

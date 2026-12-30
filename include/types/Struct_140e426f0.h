// Struct_140e426f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e426f0 {
    void* unk00;                              // 00
    uint64_t length;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of two byte characters to allocate and copy)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_140e426f0) == 0x40, "Struct_140e426f0 layout");
static_assert(offsetof(Struct_140e426f0, unk00) == 0x00, "Struct_140e426f0 layout");
static_assert(offsetof(Struct_140e426f0, length) == 0x08, "Struct_140e426f0 layout");
static_assert(offsetof(Struct_140e426f0, unk18) == 0x18, "Struct_140e426f0 layout");
static_assert(offsetof(Struct_140e426f0, unk20) == 0x20, "Struct_140e426f0 layout");
static_assert(offsetof(Struct_140e426f0, unk28) == 0x28, "Struct_140e426f0 layout");
static_assert(offsetof(Struct_140e426f0, unk38) == 0x38, "Struct_140e426f0 layout");

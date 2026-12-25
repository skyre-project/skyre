// Struct_140e0b990 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e0b990 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_50[0x340];
    int32_t unk390;                           // 390  std::int32_t
    unsigned char _pad_394[0x54];
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140e0b990) == 0x3F0, "Struct_140e0b990 layout");
static_assert(offsetof(Struct_140e0b990, unk20) == 0x20, "Struct_140e0b990 layout");
static_assert(offsetof(Struct_140e0b990, unk38) == 0x38, "Struct_140e0b990 layout");
static_assert(offsetof(Struct_140e0b990, unk48) == 0x48, "Struct_140e0b990 layout");
static_assert(offsetof(Struct_140e0b990, unk390) == 0x390, "Struct_140e0b990 layout");
static_assert(offsetof(Struct_140e0b990, unk3E8) == 0x3E8, "Struct_140e0b990 layout");

// Struct_140c6cf30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c6cf30 {
    unsigned char _pad_0[0x58];
    uint8_t unk58[32];                        // 58  std::uint8_t [0x20]
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    void* unk88;                              // 88
    uint8_t unk90[16];                        // 90  std::uint8_t [0x10]
    void* unkA0;                              // A0
};

static_assert(sizeof(Struct_140c6cf30) == 0xA8, "Struct_140c6cf30 layout");
static_assert(offsetof(Struct_140c6cf30, unk58) == 0x58, "Struct_140c6cf30 layout");
static_assert(offsetof(Struct_140c6cf30, unk78) == 0x78, "Struct_140c6cf30 layout");
static_assert(offsetof(Struct_140c6cf30, unk88) == 0x88, "Struct_140c6cf30 layout");
static_assert(offsetof(Struct_140c6cf30, unk90) == 0x90, "Struct_140c6cf30 layout");
static_assert(offsetof(Struct_140c6cf30, unkA0) == 0xA0, "Struct_140c6cf30 layout");

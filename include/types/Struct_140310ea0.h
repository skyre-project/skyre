// Struct_140310ea0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140310ea0 {
    unsigned char _pad_0[0x88];
    void* unk88;                              // 88
    unsigned char _pad_90[0x12];
    uint8_t parentUseFlags;                   // A2  std::uint8_t  // src: GUESS (confidence: medium) (bits telling what is taken from the parent world)
    unsigned char _pad_A3[0xB5];
    int64_t unk158;                           // 158  std::int64_t
};

static_assert(sizeof(Struct_140310ea0) == 0x160, "Struct_140310ea0 layout");
static_assert(offsetof(Struct_140310ea0, unk88) == 0x88, "Struct_140310ea0 layout");
static_assert(offsetof(Struct_140310ea0, parentUseFlags) == 0xA2, "Struct_140310ea0 layout");
static_assert(offsetof(Struct_140310ea0, unk158) == 0x158, "Struct_140310ea0 layout");

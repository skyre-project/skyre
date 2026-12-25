// Struct_14030db20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14030db20 {
    unsigned char _pad_0[0x90];
    void* unk90;                              // 90
    unsigned char _pad_98[0x8];
    uint8_t unkA0;                            // A0  std::uint8_t
    unsigned char _pad_A1[0x1];
    uint8_t unkA2;                            // A2  std::uint8_t
    unsigned char _pad_A3[0xB5];
    void* unk158;                             // 158
};

static_assert(sizeof(Struct_14030db20) == 0x160, "Struct_14030db20 layout");
static_assert(offsetof(Struct_14030db20, unk90) == 0x90, "Struct_14030db20 layout");
static_assert(offsetof(Struct_14030db20, unkA0) == 0xA0, "Struct_14030db20 layout");
static_assert(offsetof(Struct_14030db20, unkA2) == 0xA2, "Struct_14030db20 layout");
static_assert(offsetof(Struct_14030db20, unk158) == 0x158, "Struct_14030db20 layout");

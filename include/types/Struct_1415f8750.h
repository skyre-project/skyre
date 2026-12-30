// Struct_1415f8750 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415f8750 {
    unsigned char _pad_0[0x80];
    void* name;                               // 80  // src: GUESS (confidence: medium) (text compared to find the matching list entry)
    unsigned char _pad_88[0x50];
    uint8_t unkD8;                            // D8  std::uint8_t
    unsigned char _pad_D9[0x8];
    uint8_t unkE1;                            // E1  std::uint8_t
    unsigned char _pad_E2[0x6];
};

static_assert(sizeof(Struct_1415f8750) == 0xE8, "Struct_1415f8750 layout");
static_assert(offsetof(Struct_1415f8750, name) == 0x80, "Struct_1415f8750 layout");
static_assert(offsetof(Struct_1415f8750, unkD8) == 0xD8, "Struct_1415f8750 layout");
static_assert(offsetof(Struct_1415f8750, unkE1) == 0xE1, "Struct_1415f8750 layout");

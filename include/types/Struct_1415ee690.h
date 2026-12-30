// Struct_1415ee690 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415ee690 {
    unsigned char _pad_0[0xB0];
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x8];
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x18];
    void* unkE0;                              // E0
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
    uint32_t childCount;                      // F0  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the array of child widgets)
    unsigned char _pad_F4[0x4];
};

static_assert(sizeof(Struct_1415ee690) == 0xF8, "Struct_1415ee690 layout");
static_assert(offsetof(Struct_1415ee690, unkB0) == 0xB0, "Struct_1415ee690 layout");
static_assert(offsetof(Struct_1415ee690, unkC0) == 0xC0, "Struct_1415ee690 layout");
static_assert(offsetof(Struct_1415ee690, unkE0) == 0xE0, "Struct_1415ee690 layout");
static_assert(offsetof(Struct_1415ee690, unkE8) == 0xE8, "Struct_1415ee690 layout");
static_assert(offsetof(Struct_1415ee690, childCount) == 0xF0, "Struct_1415ee690 layout");

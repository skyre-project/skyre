// Struct_140d0e090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0e090 {
    unsigned char _pad_0[0xE8];
    void* unkE8;                              // E8
    void* unkF0;                              // F0
    uint8_t unkF8;                            // F8  std::uint8_t
    unsigned char _pad_F9[0x8B];
    uint16_t unk184;                          // 184  std::uint16_t
    unsigned char _pad_186[0x2];
};

static_assert(sizeof(Struct_140d0e090) == 0x188, "Struct_140d0e090 layout");
static_assert(offsetof(Struct_140d0e090, unkE8) == 0xE8, "Struct_140d0e090 layout");
static_assert(offsetof(Struct_140d0e090, unkF0) == 0xF0, "Struct_140d0e090 layout");
static_assert(offsetof(Struct_140d0e090, unkF8) == 0xF8, "Struct_140d0e090 layout");
static_assert(offsetof(Struct_140d0e090, unk184) == 0x184, "Struct_140d0e090 layout");

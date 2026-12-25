// Struct_140d16dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 35 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140db5180;

struct Struct_140d16dc0 {
    unsigned char _pad_0[0xE8];
    void* unkE8;                              // E8
    Struct_140db5180* unkF0;                  // F0
    uint8_t unkF8;                            // F8  std::uint8_t
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140d16dc0) == 0x100, "Struct_140d16dc0 layout");
static_assert(offsetof(Struct_140d16dc0, unkE8) == 0xE8, "Struct_140d16dc0 layout");
static_assert(offsetof(Struct_140d16dc0, unkF0) == 0xF0, "Struct_140d16dc0 layout");
static_assert(offsetof(Struct_140d16dc0, unkF8) == 0xF8, "Struct_140d16dc0 layout");

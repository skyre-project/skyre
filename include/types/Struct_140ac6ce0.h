// Struct_140ac6ce0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ac6ce0 {
    unsigned char _pad_0[0x20];
    uint8_t unk20[96];                        // 20  std::uint8_t [0x60]
    void* unk80;                              // 80
    void* unk88;                              // 88
};

static_assert(sizeof(Struct_140ac6ce0) == 0x90, "Struct_140ac6ce0 layout");
static_assert(offsetof(Struct_140ac6ce0, unk20) == 0x20, "Struct_140ac6ce0 layout");
static_assert(offsetof(Struct_140ac6ce0, unk80) == 0x80, "Struct_140ac6ce0 layout");
static_assert(offsetof(Struct_140ac6ce0, unk88) == 0x88, "Struct_140ac6ce0 layout");

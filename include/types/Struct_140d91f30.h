// Struct_140d91f30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d91f30 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    unsigned char _pad_30[0x58];
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140d91f30) == 0x90, "Struct_140d91f30 layout");
static_assert(offsetof(Struct_140d91f30, unk28) == 0x28, "Struct_140d91f30 layout");
static_assert(offsetof(Struct_140d91f30, unk88) == 0x88, "Struct_140d91f30 layout");

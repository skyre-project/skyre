// Struct_140802310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140802310 {
    unsigned char _pad_0[0x20];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140802310) == 0x30, "Struct_140802310 layout");
static_assert(offsetof(Struct_140802310, unk20) == 0x20, "Struct_140802310 layout");
static_assert(offsetof(Struct_140802310, unk28) == 0x28, "Struct_140802310 layout");

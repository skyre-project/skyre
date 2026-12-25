// Struct_140677a60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140677a60 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint16_t unk18;                           // 18  std::uint16_t
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(Struct_140677a60) == 0x20, "Struct_140677a60 layout");
static_assert(offsetof(Struct_140677a60, unk10) == 0x10, "Struct_140677a60 layout");
static_assert(offsetof(Struct_140677a60, unk18) == 0x18, "Struct_140677a60 layout");

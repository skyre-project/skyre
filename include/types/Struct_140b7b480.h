// Struct_140b7b480 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b7b480 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_140b7b480) == 0x30, "Struct_140b7b480 layout");
static_assert(offsetof(Struct_140b7b480, unk00) == 0x00, "Struct_140b7b480 layout");
static_assert(offsetof(Struct_140b7b480, unk28) == 0x28, "Struct_140b7b480 layout");

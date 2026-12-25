// Struct_140b1bff0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b1bff0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x28];
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(Struct_140b1bff0) == 0x38, "Struct_140b1bff0 layout");
static_assert(offsetof(Struct_140b1bff0, unk00) == 0x00, "Struct_140b1bff0 layout");
static_assert(offsetof(Struct_140b1bff0, unk30) == 0x30, "Struct_140b1bff0 layout");

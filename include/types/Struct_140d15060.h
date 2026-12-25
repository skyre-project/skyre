// Struct_140d15060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 53 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 53 functions, 58 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d15060 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x7];
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140d15060) == 0x10, "Struct_140d15060 layout");
static_assert(offsetof(Struct_140d15060, unk00) == 0x00, "Struct_140d15060 layout");
static_assert(offsetof(Struct_140d15060, unk08) == 0x08, "Struct_140d15060 layout");

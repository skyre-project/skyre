// Struct_140c31830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c31830 {
    unsigned char _pad_0[0xB];
    uint8_t unk0B;                            // 0B  std::uint8_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140c31830) == 0x10, "Struct_140c31830 layout");
static_assert(offsetof(Struct_140c31830, unk0B) == 0x0B, "Struct_140c31830 layout");

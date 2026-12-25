// Struct_140420250 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140420250 {
    unsigned char _pad_0[0x7E];
    uint8_t unk7E;                            // 7E  std::uint8_t
    unsigned char _pad_7F[0x1];
};

static_assert(sizeof(Struct_140420250) == 0x80, "Struct_140420250 layout");
static_assert(offsetof(Struct_140420250, unk7E) == 0x7E, "Struct_140420250 layout");

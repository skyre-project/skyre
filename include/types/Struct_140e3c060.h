// Struct_140e3c060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e3c060 {
    unsigned char _pad_0[0x38];
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_140e3c060) == 0x40, "Struct_140e3c060 layout");
static_assert(offsetof(Struct_140e3c060, unk38) == 0x38, "Struct_140e3c060 layout");

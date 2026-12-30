// Struct_140e34760 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e346b0;

struct Struct_140e34760 {
    Struct_140e346b0* table;                  // 00  // src: GUESS (confidence: medium) (storage of the hash set, replaced on growth, null when empty)
    unsigned char _pad_8[0x8];
    int64_t unk10;                            // 10  std::int64_t
};

static_assert(sizeof(Struct_140e34760) == 0x18, "Struct_140e34760 layout");
static_assert(offsetof(Struct_140e34760, table) == 0x00, "Struct_140e34760 layout");
static_assert(offsetof(Struct_140e34760, unk10) == 0x10, "Struct_140e34760 layout");

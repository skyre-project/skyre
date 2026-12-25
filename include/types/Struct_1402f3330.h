// Struct_1402f3330 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140676610;

struct Struct_1402f3330 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    Struct_140676610* unk08;                  // 08
};

static_assert(sizeof(Struct_1402f3330) == 0x10, "Struct_1402f3330 layout");
static_assert(offsetof(Struct_1402f3330, unk00) == 0x00, "Struct_1402f3330 layout");
static_assert(offsetof(Struct_1402f3330, unk08) == 0x08, "Struct_1402f3330 layout");

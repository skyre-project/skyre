// Struct_140556020 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140556020 {
    int64_t unk00;                            // 00  std::int64_t
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_140556020) == 0x10, "Struct_140556020 layout");
static_assert(offsetof(Struct_140556020, unk00) == 0x00, "Struct_140556020 layout");
static_assert(offsetof(Struct_140556020, unk08) == 0x08, "Struct_140556020 layout");

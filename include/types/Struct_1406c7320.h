// Struct_1406c7320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406c7320 {
    unsigned char _pad_0[0x90];
    int32_t unk90;                            // 90  std::int32_t
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(Struct_1406c7320) == 0x98, "Struct_1406c7320 layout");
static_assert(offsetof(Struct_1406c7320, unk90) == 0x90, "Struct_1406c7320 layout");

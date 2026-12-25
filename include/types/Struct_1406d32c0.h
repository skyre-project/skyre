// Struct_1406d32c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406d32c0 {
    unsigned char _pad_0[0x204];
    uint32_t unk204;                          // 204  std::uint32_t
};

static_assert(sizeof(Struct_1406d32c0) == 0x208, "Struct_1406d32c0 layout");
static_assert(offsetof(Struct_1406d32c0, unk204) == 0x204, "Struct_1406d32c0 layout");

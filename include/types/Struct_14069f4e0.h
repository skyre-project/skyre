// Struct_14069f4e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14069f4e0 {
    unsigned char _pad_0[0x80];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
};

static_assert(sizeof(Struct_14069f4e0) == 0x88, "Struct_14069f4e0 layout");
static_assert(offsetof(Struct_14069f4e0, unk80) == 0x80, "Struct_14069f4e0 layout");

// Struct_14071cc20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14071cc20 {
    unsigned char _pad_0[0x30];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x8];
    int32_t unk3C;                            // 3C  std::int32_t
};

static_assert(sizeof(Struct_14071cc20) == 0x40, "Struct_14071cc20 layout");
static_assert(offsetof(Struct_14071cc20, unk30) == 0x30, "Struct_14071cc20 layout");
static_assert(offsetof(Struct_14071cc20, unk3C) == 0x3C, "Struct_14071cc20 layout");

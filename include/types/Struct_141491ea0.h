// Struct_141491ea0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141491ea0 {
    unsigned char _pad_0[0x20];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0xC];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_141491ea0) == 0x38, "Struct_141491ea0 layout");
static_assert(offsetof(Struct_141491ea0, unk20) == 0x20, "Struct_141491ea0 layout");
static_assert(offsetof(Struct_141491ea0, unk30) == 0x30, "Struct_141491ea0 layout");

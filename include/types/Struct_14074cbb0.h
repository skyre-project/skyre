// Struct_14074cbb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14074cbb0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_14074cbb0) == 0x30, "Struct_14074cbb0 layout");
static_assert(offsetof(Struct_14074cbb0, unk18) == 0x18, "Struct_14074cbb0 layout");
static_assert(offsetof(Struct_14074cbb0, unk28) == 0x28, "Struct_14074cbb0 layout");

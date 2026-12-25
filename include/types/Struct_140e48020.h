// Struct_140e48020 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e48020 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x1C];
    void* unk28;                              // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_30[0x30];
    uint64_t unk60;                           // 60  std::uint64_t
};

static_assert(sizeof(Struct_140e48020) == 0x68, "Struct_140e48020 layout");
static_assert(offsetof(Struct_140e48020, unk08) == 0x08, "Struct_140e48020 layout");
static_assert(offsetof(Struct_140e48020, unk28) == 0x28, "Struct_140e48020 layout");
static_assert(offsetof(Struct_140e48020, unk60) == 0x60, "Struct_140e48020 layout");

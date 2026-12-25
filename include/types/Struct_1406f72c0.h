// Struct_1406f72c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406f72c0 {
    unsigned char _pad_0[0x24];
    uint32_t unk24;                           // 24  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk28;                              // 28
    Struct_1406f72c0* unk30;                  // 30
};

static_assert(sizeof(Struct_1406f72c0) == 0x38, "Struct_1406f72c0 layout");
static_assert(offsetof(Struct_1406f72c0, unk24) == 0x24, "Struct_1406f72c0 layout");
static_assert(offsetof(Struct_1406f72c0, unk28) == 0x28, "Struct_1406f72c0 layout");
static_assert(offsetof(Struct_1406f72c0, unk30) == 0x30, "Struct_1406f72c0 layout");

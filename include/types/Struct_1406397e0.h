// Struct_1406397e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406397e0 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x8];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_1406397e0) == 0x30, "Struct_1406397e0 layout");
static_assert(offsetof(Struct_1406397e0, unk14) == 0x14, "Struct_1406397e0 layout");
static_assert(offsetof(Struct_1406397e0, unk20) == 0x20, "Struct_1406397e0 layout");
static_assert(offsetof(Struct_1406397e0, unk28) == 0x28, "Struct_1406397e0 layout");

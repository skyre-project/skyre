// Struct_1415866b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415866b0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x20];
    void* unk30;                              // 30
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(Struct_1415866b0) == 0x50, "Struct_1415866b0 layout");
static_assert(offsetof(Struct_1415866b0, unk08) == 0x08, "Struct_1415866b0 layout");
static_assert(offsetof(Struct_1415866b0, unk30) == 0x30, "Struct_1415866b0 layout");
static_assert(offsetof(Struct_1415866b0, unk38) == 0x38, "Struct_1415866b0 layout");
static_assert(offsetof(Struct_1415866b0, unk48) == 0x48, "Struct_1415866b0 layout");

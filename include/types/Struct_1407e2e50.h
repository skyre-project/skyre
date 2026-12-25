// Struct_1407e2e50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407e2e50 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x1];
    uint8_t unk29;                            // 29  std::uint8_t
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_1407e2e50) == 0x30, "Struct_1407e2e50 layout");
static_assert(offsetof(Struct_1407e2e50, unk10) == 0x10, "Struct_1407e2e50 layout");
static_assert(offsetof(Struct_1407e2e50, unk20) == 0x20, "Struct_1407e2e50 layout");
static_assert(offsetof(Struct_1407e2e50, unk29) == 0x29, "Struct_1407e2e50 layout");

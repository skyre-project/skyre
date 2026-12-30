// Struct_14106d290 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106d290 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* constraints;                        // 20  // src: GUESS (confidence: low) (pointer array of the ragdoll whose first entry is used)
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x14];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14106d290) == 0x48, "Struct_14106d290 layout");
static_assert(offsetof(Struct_14106d290, unk10) == 0x10, "Struct_14106d290 layout");
static_assert(offsetof(Struct_14106d290, constraints) == 0x20, "Struct_14106d290 layout");
static_assert(offsetof(Struct_14106d290, unk28) == 0x28, "Struct_14106d290 layout");
static_assert(offsetof(Struct_14106d290, unk40) == 0x40, "Struct_14106d290 layout");

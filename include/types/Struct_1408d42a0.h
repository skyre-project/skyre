// Struct_1408d42a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408d42a0 {
    unsigned char _pad_0[0x148];
    int32_t unk148;                           // 148  std::int32_t
    unsigned char _pad_14C[0xC];
    void* unk158;                             // 158
};

static_assert(sizeof(Struct_1408d42a0) == 0x160, "Struct_1408d42a0 layout");
static_assert(offsetof(Struct_1408d42a0, unk148) == 0x148, "Struct_1408d42a0 layout");
static_assert(offsetof(Struct_1408d42a0, unk158) == 0x158, "Struct_1408d42a0 layout");

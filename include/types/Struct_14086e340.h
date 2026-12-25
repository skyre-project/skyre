// Struct_14086e340 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14086e340 {
    unsigned char _pad_0[0x148];
    uint32_t unk148;                          // 148  std::uint32_t
    unsigned char _pad_14C[0x8];
    uint32_t unk154;                          // 154  std::uint32_t
    unsigned char _pad_158[0x8];
    void* unk160;                             // 160
};

static_assert(sizeof(Struct_14086e340) == 0x168, "Struct_14086e340 layout");
static_assert(offsetof(Struct_14086e340, unk148) == 0x148, "Struct_14086e340 layout");
static_assert(offsetof(Struct_14086e340, unk154) == 0x154, "Struct_14086e340 layout");
static_assert(offsetof(Struct_14086e340, unk160) == 0x160, "Struct_14086e340 layout");

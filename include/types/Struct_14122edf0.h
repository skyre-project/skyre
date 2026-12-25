// Struct_14122edf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122edf0 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    unsigned char _pad_10[0x298];
    uint32_t unk2A8;                          // 2A8  std::uint32_t
    unsigned char _pad_2AC[0x4];
};

static_assert(sizeof(Struct_14122edf0) == 0x2B0, "Struct_14122edf0 layout");
static_assert(offsetof(Struct_14122edf0, unk00) == 0x00, "Struct_14122edf0 layout");
static_assert(offsetof(Struct_14122edf0, unk08) == 0x08, "Struct_14122edf0 layout");
static_assert(offsetof(Struct_14122edf0, unk2A8) == 0x2A8, "Struct_14122edf0 layout");

// Struct_14063b4b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14063b4b0 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    unsigned char _pad_30[0x408];
    void* unk438;                             // 438
    unsigned char _pad_440[0x24];
    int32_t unk464;                           // 464  std::int32_t
};

static_assert(sizeof(Struct_14063b4b0) == 0x468, "Struct_14063b4b0 layout");
static_assert(offsetof(Struct_14063b4b0, unk28) == 0x28, "Struct_14063b4b0 layout");
static_assert(offsetof(Struct_14063b4b0, unk438) == 0x438, "Struct_14063b4b0 layout");
static_assert(offsetof(Struct_14063b4b0, unk464) == 0x464, "Struct_14063b4b0 layout");

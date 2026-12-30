// Struct_140ec2020 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec2020 {
    void* unk00;                              // 00
    uint32_t handleCount;                     // 08  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loop closing every handle)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140ec2020) == 0x10, "Struct_140ec2020 layout");
static_assert(offsetof(Struct_140ec2020, unk00) == 0x00, "Struct_140ec2020 layout");
static_assert(offsetof(Struct_140ec2020, handleCount) == 0x08, "Struct_140ec2020 layout");

// Struct_140db06e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140db06e0 {
    unsigned char _pad_0[0x528];
    void* unk528;                             // 528
    unsigned char _pad_530[0x28];
    uint8_t unk558;                           // 558  std::uint8_t
    unsigned char _pad_559[0x7];
};

static_assert(sizeof(Struct_140db06e0) == 0x560, "Struct_140db06e0 layout");
static_assert(offsetof(Struct_140db06e0, unk528) == 0x528, "Struct_140db06e0 layout");
static_assert(offsetof(Struct_140db06e0, unk558) == 0x558, "Struct_140db06e0 layout");

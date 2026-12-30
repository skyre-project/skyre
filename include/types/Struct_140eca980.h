// Struct_140eca980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eca980 {
    unsigned char _pad_0[0x1F0];
    void* unk1F0;                             // 1F0
    void* upperEntries;                       // 1F8  // src: GUESS (confidence: low) (second half of the node, copied to the new node on split)
    unsigned char _pad_200[0x1FC];
    uint32_t unk3FC;                          // 3FC  std::uint32_t
};

static_assert(sizeof(Struct_140eca980) == 0x400, "Struct_140eca980 layout");
static_assert(offsetof(Struct_140eca980, unk1F0) == 0x1F0, "Struct_140eca980 layout");
static_assert(offsetof(Struct_140eca980, upperEntries) == 0x1F8, "Struct_140eca980 layout");
static_assert(offsetof(Struct_140eca980, unk3FC) == 0x3FC, "Struct_140eca980 layout");

// Struct_140d460c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d460c0 {
    unsigned char _pad_0[0x18];
    void* renderer;                           // 18  // src: GUESS (confidence: medium) (renderer of the render configuration, needed for drawing)
    unsigned char _pad_20[0x4];
    uint32_t unk24;                           // 24  std::uint32_t
};

static_assert(sizeof(Struct_140d460c0) == 0x28, "Struct_140d460c0 layout");
static_assert(offsetof(Struct_140d460c0, renderer) == 0x18, "Struct_140d460c0 layout");
static_assert(offsetof(Struct_140d460c0, unk24) == 0x24, "Struct_140d460c0 layout");

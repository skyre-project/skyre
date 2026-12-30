// Struct_140519810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140519810 {
    unsigned char _pad_0[0xC];
    uint32_t refCountAndState;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (high bits hold the load state tested before use)
};

static_assert(sizeof(Struct_140519810) == 0x10, "Struct_140519810 layout");
static_assert(offsetof(Struct_140519810, refCountAndState) == 0x0C, "Struct_140519810 layout");

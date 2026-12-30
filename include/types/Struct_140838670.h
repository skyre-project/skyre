// Struct_140838670 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140838670 {
    unsigned char _pad_0[0x4];
    int32_t actorValue;                       // 04  std::int32_t  // src: GUESS (confidence: medium) (index of the actor value whose percentage is tested)
};

static_assert(sizeof(Struct_140838670) == 0x8, "Struct_140838670 layout");
static_assert(offsetof(Struct_140838670, actorValue) == 0x04, "Struct_140838670 layout");

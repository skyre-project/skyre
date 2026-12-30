// Struct_14018c870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14018c870 {
    unsigned char _pad_0[0x2];
    uint16_t collisionGroup;                  // 02  std::uint16_t  // src: GUESS (confidence: medium) (passed as the collision group of the actor's filter)
    unsigned char _pad_4[0x4];
};

static_assert(sizeof(Struct_14018c870) == 0x8, "Struct_14018c870 layout");
static_assert(offsetof(Struct_14018c870, collisionGroup) == 0x02, "Struct_14018c870 layout");

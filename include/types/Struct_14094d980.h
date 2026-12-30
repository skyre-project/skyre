// Struct_14094d980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14094d980 {
    unsigned char _pad_0[0x28];
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x28];
    float tiltAngle;                          // 54  // src: GUESS (confidence: low) (controller motion value, change against an anchor turns the pick)
};

static_assert(sizeof(Struct_14094d980) == 0x58, "Struct_14094d980 layout");
static_assert(offsetof(Struct_14094d980, unk28) == 0x28, "Struct_14094d980 layout");
static_assert(offsetof(Struct_14094d980, tiltAngle) == 0x54, "Struct_14094d980 layout");

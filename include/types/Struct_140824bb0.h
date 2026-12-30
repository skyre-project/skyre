// Struct_140824bb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140824bb0 {
    unsigned char _pad_0[0x4];
    float initialAmount;                      // 04  // src: GUESS (confidence: low) (compared with the remaining amount to see if nothing was spent)
    float remainingAmount;                    // 08  // src: GUESS (confidence: medium) (budget left, costs are subtracted from it)
    float maxAmount;                          // 0C  // src: GUESS (confidence: low) (scaled by the maximum factor and compared with the cost)
};

static_assert(sizeof(Struct_140824bb0) == 0x10, "Struct_140824bb0 layout");
static_assert(offsetof(Struct_140824bb0, initialAmount) == 0x04, "Struct_140824bb0 layout");
static_assert(offsetof(Struct_140824bb0, remainingAmount) == 0x08, "Struct_140824bb0 layout");
static_assert(offsetof(Struct_140824bb0, maxAmount) == 0x0C, "Struct_140824bb0 layout");

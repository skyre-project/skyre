// Struct_1403fcdc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403fcdc0 {
    void* propertyValue;                      // 00  // src: GUESS (confidence: medium) (value of a physics object property, leads to the scene node)
};

static_assert(sizeof(Struct_1403fcdc0) == 0x8, "Struct_1403fcdc0 layout");
static_assert(offsetof(Struct_1403fcdc0, propertyValue) == 0x00, "Struct_1403fcdc0 layout");

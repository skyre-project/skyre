// Struct_140559d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140559d00 {
    void* soundDescriptor;                    // 00  // src: GUESS (confidence: medium) (receives the sound descriptor found for the form)
};

static_assert(sizeof(Struct_140559d00) == 0x8, "Struct_140559d00 layout");
static_assert(offsetof(Struct_140559d00, soundDescriptor) == 0x00, "Struct_140559d00 layout");

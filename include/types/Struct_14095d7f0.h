// Struct_14095d7f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14095d7f0 {
    unsigned char _pad_0[0x40];
    void* callback;                           // 40  // src: GUESS (confidence: medium) (counted callback object set on the message box)
};

static_assert(sizeof(Struct_14095d7f0) == 0x48, "Struct_14095d7f0 layout");
static_assert(offsetof(Struct_14095d7f0, callback) == 0x40, "Struct_14095d7f0 layout");

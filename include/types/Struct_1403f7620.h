// Struct_1403f7620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1403f7720;

struct Struct_1403f7620 {
    unsigned char _pad_0[0x8];
    Struct_1403f7720* zoneListHead;           // 08  // src: GUESS (confidence: medium) (first zone of the list, replaced when it is removed)
};

static_assert(sizeof(Struct_1403f7620) == 0x10, "Struct_1403f7620 layout");
static_assert(offsetof(Struct_1403f7620, zoneListHead) == 0x08, "Struct_1403f7620 layout");

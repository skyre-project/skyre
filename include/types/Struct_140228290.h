// Struct_140228290 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140228290 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (extra data list the node holds, compared and merged)
    void* next;                               // 08  // src: GUESS (confidence: medium) (followed to walk the list, relinked on removal)
};

static_assert(sizeof(Struct_140228290) == 0x10, "Struct_140228290 layout");
static_assert(offsetof(Struct_140228290, item) == 0x00, "Struct_140228290 layout");
static_assert(offsetof(Struct_140228290, next) == 0x08, "Struct_140228290 layout");

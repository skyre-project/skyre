// Struct_1405573c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1408fa51a, 0x10 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405573c0 {
    void* body;                               // 00  // src: GUESS (confidence: medium) (physics object used for the camera pick, null means no pick)
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_1405573c0) == 0x10, "Struct_1405573c0 layout");
static_assert(offsetof(Struct_1405573c0, body) == 0x00, "Struct_1405573c0 layout");
static_assert(offsetof(Struct_1405573c0, unk08) == 0x08, "Struct_1405573c0 layout");

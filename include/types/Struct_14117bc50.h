// Struct_14117bc50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14116f907, 0x8 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14117bc50 {
    void* unk00;                              // 00
};

static_assert(sizeof(Struct_14117bc50) == 0x8, "Struct_14117bc50 layout");
static_assert(offsetof(Struct_14117bc50, unk00) == 0x00, "Struct_14117bc50 layout");

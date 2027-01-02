// Struct_1401d00f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1401d0240;

struct Struct_1401d00f0 {
    clib::BSTScatterTable map;                // 00  src: GUESS (confidence: medium) (array of the hash table slots)
};

static_assert(sizeof(Struct_1401d00f0) == 0x30, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, map.capacity) == 0x0C, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, map.free) == 0x10, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, map.sentinel) == 0x18, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, map.entries) == 0x28, "Struct_1401d00f0 layout");

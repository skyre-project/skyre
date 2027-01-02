// name: NavMeshKeyTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411e6810
// NavMeshKeyTable -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavMeshKeyTable {
    clib::BSTScatterTable map;                // 00  src: GUESS (confidence: high) (bucket array indexed by the key hash masked with count - 1)
};

static_assert(sizeof(NavMeshKeyTable) == 0x30, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, map.capacity) == 0x0C, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, map.free) == 0x10, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, map.sentinel) == 0x18, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, map.entries) == 0x28, "NavMeshKeyTable layout");

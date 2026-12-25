// name: GraphVariableKey  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bca010
// GraphVariableKey -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1404a8fa4, 0x8 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GraphVariableKey {
    int64_t hash;                             // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
};

static_assert(sizeof(GraphVariableKey) == 0x8, "GraphVariableKey layout");
static_assert(offsetof(GraphVariableKey, hash) == 0x00, "GraphVariableKey layout");

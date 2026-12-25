// name: ScriptBTreeEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414997e0
// ScriptBTreeEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptBTreeEntry {
    int64_t key;                              // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t value;                            // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ScriptBTreeEntry) == 0x10, "ScriptBTreeEntry layout");
static_assert(offsetof(ScriptBTreeEntry, key) == 0x00, "ScriptBTreeEntry layout");
static_assert(offsetof(ScriptBTreeEntry, value) == 0x08, "ScriptBTreeEntry layout");

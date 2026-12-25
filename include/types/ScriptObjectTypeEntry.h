// name: ScriptObjectTypeEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141492780
// ScriptObjectTypeEntry -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptObjectTypeEntry {
    unsigned char _pad_0[0x8];
    uint32_t key;                             // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(ScriptObjectTypeEntry) == 0x10, "ScriptObjectTypeEntry layout");
static_assert(offsetof(ScriptObjectTypeEntry, key) == 0x08, "ScriptObjectTypeEntry layout");

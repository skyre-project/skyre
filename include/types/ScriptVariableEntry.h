// name: ScriptVariableEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140344b80
// ScriptVariableEntry -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptVariableEntry {
    unsigned char _pad_0[0x10];
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint32_t index;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(ScriptVariableEntry) == 0x20, "ScriptVariableEntry layout");
static_assert(offsetof(ScriptVariableEntry, data) == 0x10, "ScriptVariableEntry layout");
static_assert(offsetof(ScriptVariableEntry, index) == 0x18, "ScriptVariableEntry layout");

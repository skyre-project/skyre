// name: ScriptVariableRange  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14148d390
// ScriptVariableRange -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptVariableRange {
    unsigned char _pad_0[0x8];
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    uint32_t capacity;                        // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(ScriptVariableRange) == 0x20, "ScriptVariableRange layout");
static_assert(offsetof(ScriptVariableRange, data) == 0x08, "ScriptVariableRange layout");
static_assert(offsetof(ScriptVariableRange, count) == 0x10, "ScriptVariableRange layout");
static_assert(offsetof(ScriptVariableRange, capacity) == 0x18, "ScriptVariableRange layout");

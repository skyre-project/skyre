// name: CompiledScriptStringTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414aa8c0
// CompiledScriptStringTable -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CompiledScriptStringTable {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* arena;                              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t count;                            // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(CompiledScriptStringTable) == 0x18, "CompiledScriptStringTable layout");
static_assert(offsetof(CompiledScriptStringTable, data) == 0x00, "CompiledScriptStringTable layout");
static_assert(offsetof(CompiledScriptStringTable, arena) == 0x08, "CompiledScriptStringTable layout");
static_assert(offsetof(CompiledScriptStringTable, count) == 0x10, "CompiledScriptStringTable layout");

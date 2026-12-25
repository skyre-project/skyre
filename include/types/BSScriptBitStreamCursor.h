// name: BSScriptBitStreamCursor  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414a23a0
// BSScriptBitStreamCursor -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScriptBitStreamCursor {
    uint64_t data;                            // 00  std::uint64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint64_t bitOffset;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSScriptBitStreamCursor) == 0x10, "BSScriptBitStreamCursor layout");
static_assert(offsetof(BSScriptBitStreamCursor, data) == 0x00, "BSScriptBitStreamCursor layout");
static_assert(offsetof(BSScriptBitStreamCursor, bitOffset) == 0x08, "BSScriptBitStreamCursor layout");

// name: BSResourceStreamCursor  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec06e0
// BSResourceStreamCursor -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceStreamCursor {
    int32_t handle;                           // 00  std::int32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    uint64_t position;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSResourceStreamCursor) == 0x10, "BSResourceStreamCursor layout");
static_assert(offsetof(BSResourceStreamCursor, handle) == 0x00, "BSResourceStreamCursor layout");
static_assert(offsetof(BSResourceStreamCursor, position) == 0x08, "BSResourceStreamCursor layout");

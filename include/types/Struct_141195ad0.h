// Struct_141195ad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141195ad0 {
    void* sourceFile;                         // 00  // src: GUESS (confidence: medium) (underlying file asked for its path, position and seek)
    void* unk08;                              // 08  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    int32_t unreadByteCount;                  // 10  std::int32_t  // src: GUESS (confidence: medium) (file position is moved back by it on close)
    unsigned char _pad_14[0x5C];
    int32_t unk70;                            // 70  std::int32_t
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_141195ad0) == 0x78, "Struct_141195ad0 layout");
static_assert(offsetof(Struct_141195ad0, sourceFile) == 0x00, "Struct_141195ad0 layout");
static_assert(offsetof(Struct_141195ad0, unk08) == 0x08, "Struct_141195ad0 layout");
static_assert(offsetof(Struct_141195ad0, unreadByteCount) == 0x10, "Struct_141195ad0 layout");
static_assert(offsetof(Struct_141195ad0, unk70) == 0x70, "Struct_141195ad0 layout");

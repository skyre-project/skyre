// name: ScaleformByteBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e08880
// ScaleformByteBuffer -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformByteBuffer {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint64_t capacity;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int64_t size;                             // 10  std::int64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(ScaleformByteBuffer) == 0x18, "ScaleformByteBuffer layout");
static_assert(offsetof(ScaleformByteBuffer, data) == 0x00, "ScaleformByteBuffer layout");
static_assert(offsetof(ScaleformByteBuffer, capacity) == 0x08, "ScaleformByteBuffer layout");
static_assert(offsetof(ScaleformByteBuffer, size) == 0x10, "ScaleformByteBuffer layout");

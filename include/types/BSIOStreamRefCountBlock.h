// name: BSIOStreamRefCountBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fe4bd0
// BSIOStreamRefCountBlock -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSIOStreamRefCountBlock {
    void* stream;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(BSIOStreamRefCountBlock) == 0x18, "BSIOStreamRefCountBlock layout");
static_assert(offsetof(BSIOStreamRefCountBlock, stream) == 0x00, "BSIOStreamRefCountBlock layout");
static_assert(offsetof(BSIOStreamRefCountBlock, refCount) == 0x10, "BSIOStreamRefCountBlock layout");

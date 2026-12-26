// name: BPlusTreeCursorState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec8700
// BPlusTreeCursorState -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BPlusTreeCursorState {
    int64_t rootNode;                         // 00  std::int64_t  // src: GUESS (confidence: medium) (set from the tree root and used as the node of the first level)
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x70];
    void* unk80;                              // 80  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_88[0x18];
    int32_t entryIndex;                       // A0  std::int32_t  // src: GUESS (confidence: medium) +0xA0 (old: unkA0)
    unsigned char _pad_A4[0x4];
    void* currentPage;                        // A8  // src: GUESS (confidence: medium) +0xA8 (old: unkA8)
};

static_assert(sizeof(BPlusTreeCursorState) == 0xB0, "BPlusTreeCursorState layout");
static_assert(offsetof(BPlusTreeCursorState, rootNode) == 0x00, "BPlusTreeCursorState layout");
static_assert(offsetof(BPlusTreeCursorState, unk08) == 0x08, "BPlusTreeCursorState layout");
static_assert(offsetof(BPlusTreeCursorState, unk80) == 0x80, "BPlusTreeCursorState layout");
static_assert(offsetof(BPlusTreeCursorState, entryIndex) == 0xA0, "BPlusTreeCursorState layout");
static_assert(offsetof(BPlusTreeCursorState, currentPage) == 0xA8, "BPlusTreeCursorState layout");

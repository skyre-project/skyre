// name: BSBatchAlphaNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415618b0
// BSBatchAlphaNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSBatchAlphaNode {
    unsigned char _pad_0[0x10];
    void* geometry;                           // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x14];
    BSBatchAlphaNode* next;                   // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
};

static_assert(sizeof(BSBatchAlphaNode) == 0x38, "BSBatchAlphaNode layout");
static_assert(offsetof(BSBatchAlphaNode, geometry) == 0x10, "BSBatchAlphaNode layout");
static_assert(offsetof(BSBatchAlphaNode, unk18) == 0x18, "BSBatchAlphaNode layout");
static_assert(offsetof(BSBatchAlphaNode, next) == 0x30, "BSBatchAlphaNode layout");

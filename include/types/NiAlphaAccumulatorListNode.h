// name: NiAlphaAccumulatorListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f1e7c0
// NiAlphaAccumulatorListNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiAlphaAccumulatorListNode {
    NiAlphaAccumulatorListNode* next;         // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    NiAlphaAccumulatorListNode* prev;         // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* object;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(NiAlphaAccumulatorListNode) == 0x18, "NiAlphaAccumulatorListNode layout");
static_assert(offsetof(NiAlphaAccumulatorListNode, next) == 0x00, "NiAlphaAccumulatorListNode layout");
static_assert(offsetof(NiAlphaAccumulatorListNode, prev) == 0x08, "NiAlphaAccumulatorListNode layout");
static_assert(offsetof(NiAlphaAccumulatorListNode, object) == 0x10, "NiAlphaAccumulatorListNode layout");

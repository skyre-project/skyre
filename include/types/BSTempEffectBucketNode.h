// name: BSTempEffectBucketNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404b4c10
// BSTempEffectBucketNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSTempEffectBucketNode {
    void* effect;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* unk08;                              // 08
    BSTempEffectBucketNode* next;             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(BSTempEffectBucketNode) == 0x18, "BSTempEffectBucketNode layout");
static_assert(offsetof(BSTempEffectBucketNode, effect) == 0x00, "BSTempEffectBucketNode layout");
static_assert(offsetof(BSTempEffectBucketNode, unk08) == 0x08, "BSTempEffectBucketNode layout");
static_assert(offsetof(BSTempEffectBucketNode, next) == 0x10, "BSTempEffectBucketNode layout");

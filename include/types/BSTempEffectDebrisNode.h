// name: BSTempEffectDebrisNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1404aa490
// BSTempEffectDebrisNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSTempEffectDebrisNode {
    BSTempEffectDebrisNode* next;             // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    BSTempEffectDebrisNode* prev;             // 08  // src: GUESS (confidence: high) +0x8 (old: unk08)
    void* debrisObject;                       // 10  // src: GUESS (confidence: high) (list node payload, set to the debris effect and matched in Cleanup)
};

static_assert(sizeof(BSTempEffectDebrisNode) == 0x18, "BSTempEffectDebrisNode layout");
static_assert(offsetof(BSTempEffectDebrisNode, next) == 0x00, "BSTempEffectDebrisNode layout");
static_assert(offsetof(BSTempEffectDebrisNode, prev) == 0x08, "BSTempEffectDebrisNode layout");
static_assert(offsetof(BSTempEffectDebrisNode, debrisObject) == 0x10, "BSTempEffectDebrisNode layout");

// name: ActiveEffectHitListNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_140419db0
// ActiveEffectHitListNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActiveEffectHitListNode {
    void* item;                               // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    ActiveEffectHitListNode* next;            // 08  // src: GUESS (confidence: high) +0x8 (old: unk08)
};

static_assert(sizeof(ActiveEffectHitListNode) == 0x10, "ActiveEffectHitListNode layout");
static_assert(offsetof(ActiveEffectHitListNode, item) == 0x00, "ActiveEffectHitListNode layout");
static_assert(offsetof(ActiveEffectHitListNode, next) == 0x08, "ActiveEffectHitListNode layout");

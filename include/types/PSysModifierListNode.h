// name: PSysModifierListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f99260
// PSysModifierListNode -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PSysModifierListNode {
    PSysModifierListNode* next;               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    void* modifier;                           // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(PSysModifierListNode) == 0x18, "PSysModifierListNode layout");
static_assert(offsetof(PSysModifierListNode, next) == 0x00, "PSysModifierListNode layout");
static_assert(offsetof(PSysModifierListNode, modifier) == 0x10, "PSysModifierListNode layout");

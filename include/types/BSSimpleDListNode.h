// name: BSSimpleDListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fd9eb0
// BSSimpleDListNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSSimpleDListNode {
    BSSimpleDListNode* next;                  // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSSimpleDListNode* prev;                  // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* item;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(BSSimpleDListNode) == 0x18, "BSSimpleDListNode layout");
static_assert(offsetof(BSSimpleDListNode, next) == 0x00, "BSSimpleDListNode layout");
static_assert(offsetof(BSSimpleDListNode, prev) == 0x08, "BSSimpleDListNode layout");
static_assert(offsetof(BSSimpleDListNode, item) == 0x10, "BSSimpleDListNode layout");

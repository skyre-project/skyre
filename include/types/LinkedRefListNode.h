// name: LinkedRefListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402e4d50
// LinkedRefListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LinkedRefListNode {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    LinkedRefListNode* next;                  // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(LinkedRefListNode) == 0x10, "LinkedRefListNode layout");
static_assert(offsetof(LinkedRefListNode, item) == 0x00, "LinkedRefListNode layout");
static_assert(offsetof(LinkedRefListNode, next) == 0x08, "LinkedRefListNode layout");

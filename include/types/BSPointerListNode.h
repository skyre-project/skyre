// name: BSPointerListNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_140407030
// BSPointerListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSPointerListNode {
    BSPointerListNode* next;                  // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    void* unk08;                              // 08
    void* item;                               // 10  // src: GUESS (confidence: high) +0x10 (old: unk10)
};

static_assert(sizeof(BSPointerListNode) == 0x18, "BSPointerListNode layout");
static_assert(offsetof(BSPointerListNode, next) == 0x00, "BSPointerListNode layout");
static_assert(offsetof(BSPointerListNode, unk08) == 0x08, "BSPointerListNode layout");
static_assert(offsetof(BSPointerListNode, item) == 0x10, "BSPointerListNode layout");

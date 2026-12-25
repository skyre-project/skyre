// name: BSTDoubleListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404072e0
// BSTDoubleListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSTDoubleListNode {
    BSTDoubleListNode* next;                  // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSTDoubleListNode* prev;                  // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* item;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(BSTDoubleListNode) == 0x18, "BSTDoubleListNode layout");
static_assert(offsetof(BSTDoubleListNode, next) == 0x00, "BSTDoubleListNode layout");
static_assert(offsetof(BSTDoubleListNode, prev) == 0x08, "BSTDoubleListNode layout");
static_assert(offsetof(BSTDoubleListNode, item) == 0x10, "BSTDoubleListNode layout");

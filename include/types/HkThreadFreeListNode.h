// name: HkThreadFreeListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1410e0e60
// HkThreadFreeListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HkThreadFreeListNode {
    HkThreadFreeListNode* next;               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
};

static_assert(sizeof(HkThreadFreeListNode) == 0x8, "HkThreadFreeListNode layout");
static_assert(offsetof(HkThreadFreeListNode, next) == 0x00, "HkThreadFreeListNode layout");

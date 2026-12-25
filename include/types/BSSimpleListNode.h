// name: BSSimpleListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402166e0
// BSSimpleListNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSSimpleListNode {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    BSSimpleListNode* next;                   // 08  // src: GUESS (confidence: high) (link followed and cleared while the list is drained)
};

static_assert(sizeof(BSSimpleListNode) == 0x10, "BSSimpleListNode layout");
static_assert(offsetof(BSSimpleListNode, unk00) == 0x00, "BSSimpleListNode layout");
static_assert(offsetof(BSSimpleListNode, next) == 0x08, "BSSimpleListNode layout");

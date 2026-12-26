// name: BSLightLinkNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141513290
// BSLightLinkNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSLightLinkNode {
    BSLightLinkNode* next;                    // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t prev;                             // 08  std::int64_t  // src: GUESS (confidence: high) (set to the old tail of the list when a node is appended)
    void* target;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(BSLightLinkNode) == 0x18, "BSLightLinkNode layout");
static_assert(offsetof(BSLightLinkNode, next) == 0x00, "BSLightLinkNode layout");
static_assert(offsetof(BSLightLinkNode, prev) == 0x08, "BSLightLinkNode layout");
static_assert(offsetof(BSLightLinkNode, target) == 0x10, "BSLightLinkNode layout");

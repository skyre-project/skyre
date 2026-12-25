// name: BSResourceLocationTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ed13b0
// BSResourceLocationTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceLocationTreeNode {
    void* firstChild;                         // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
};

static_assert(sizeof(BSResourceLocationTreeNode) == 0x8, "BSResourceLocationTreeNode layout");
static_assert(offsetof(BSResourceLocationTreeNode, firstChild) == 0x00, "BSResourceLocationTreeNode layout");

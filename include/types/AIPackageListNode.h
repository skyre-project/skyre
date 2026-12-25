// name: AIPackageListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406e67c0
// AIPackageListNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14072fa90;

struct AIPackageListNode {
    Struct_14072fa90* unk00;                  // 00
    AIPackageListNode* unk08;                 // 08
};

static_assert(sizeof(AIPackageListNode) == 0x10, "AIPackageListNode layout");
static_assert(offsetof(AIPackageListNode, unk00) == 0x00, "AIPackageListNode layout");
static_assert(offsetof(AIPackageListNode, unk08) == 0x08, "AIPackageListNode layout");

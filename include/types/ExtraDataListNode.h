// name: ExtraDataListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1409120d0
// ExtraDataListNode -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ExtraDataListNode {
    ExtraDataListNode* next;                  // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    ExtraDataListNode* unk08;                 // 08
};

static_assert(sizeof(ExtraDataListNode) == 0x10, "ExtraDataListNode layout");
static_assert(offsetof(ExtraDataListNode, next) == 0x00, "ExtraDataListNode layout");
static_assert(offsetof(ExtraDataListNode, unk08) == 0x08, "ExtraDataListNode layout");

// name: RunOncePackListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401826a0
// RunOncePackListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RunOncePackListNode {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    RunOncePackListNode* next;                // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(RunOncePackListNode) == 0x10, "RunOncePackListNode layout");
static_assert(offsetof(RunOncePackListNode, data) == 0x00, "RunOncePackListNode layout");
static_assert(offsetof(RunOncePackListNode, next) == 0x08, "RunOncePackListNode layout");

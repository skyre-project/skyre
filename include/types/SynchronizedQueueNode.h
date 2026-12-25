// name: SynchronizedQueueNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14059d830
// SynchronizedQueueNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SynchronizedQueueNode {
    SynchronizedQueueNode* next;              // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* item;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(SynchronizedQueueNode) == 0x10, "SynchronizedQueueNode layout");
static_assert(offsetof(SynchronizedQueueNode, next) == 0x00, "SynchronizedQueueNode layout");
static_assert(offsetof(SynchronizedQueueNode, item) == 0x08, "SynchronizedQueueNode layout");

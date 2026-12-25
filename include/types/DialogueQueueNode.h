// name: DialogueQueueNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405ee910
// DialogueQueueNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DialogueQueueNode {
    int64_t next;                             // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t item;                             // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(DialogueQueueNode) == 0x10, "DialogueQueueNode layout");
static_assert(offsetof(DialogueQueueNode, next) == 0x00, "DialogueQueueNode layout");
static_assert(offsetof(DialogueQueueNode, item) == 0x08, "DialogueQueueNode layout");

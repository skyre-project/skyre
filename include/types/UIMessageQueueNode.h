// name: UIMessageQueueNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140992b80
// UIMessageQueueNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1409928f0;

struct UIMessageQueueNode {
    void* payload;                            // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    Struct_1409928f0* next;                   // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* compiler;                           // 10  // src: GUESS (confidence: high) (passed as the compiler argument of Script CompileAndRun)
};

static_assert(sizeof(UIMessageQueueNode) == 0x18, "UIMessageQueueNode layout");
static_assert(offsetof(UIMessageQueueNode, payload) == 0x00, "UIMessageQueueNode layout");
static_assert(offsetof(UIMessageQueueNode, next) == 0x08, "UIMessageQueueNode layout");
static_assert(offsetof(UIMessageQueueNode, compiler) == 0x10, "UIMessageQueueNode layout");

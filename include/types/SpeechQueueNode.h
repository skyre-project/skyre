// name: SpeechQueueNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405ec490
// SpeechQueueNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SpeechQueueNode {
    void* unk00;                              // 00
    SpeechQueueNode* next;                    // 08  // src: GUESS (confidence: high) (link followed and cleared while the list nodes are freed)
};

static_assert(sizeof(SpeechQueueNode) == 0x10, "SpeechQueueNode layout");
static_assert(offsetof(SpeechQueueNode, unk00) == 0x00, "SpeechQueueNode layout");
static_assert(offsetof(SpeechQueueNode, next) == 0x08, "SpeechQueueNode layout");

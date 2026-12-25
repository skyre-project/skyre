// name: BGSMessageListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403236a0
// BGSMessageListNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSMessageListNode {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BGSMessageListNode* next;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BGSMessageListNode) == 0x10, "BGSMessageListNode layout");
static_assert(offsetof(BGSMessageListNode, data) == 0x00, "BGSMessageListNode layout");
static_assert(offsetof(BGSMessageListNode, next) == 0x08, "BGSMessageListNode layout");

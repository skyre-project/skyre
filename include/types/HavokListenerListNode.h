// name: HavokListenerListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402d1b00
// HavokListenerListNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokListenerListNode {
    HavokListenerListNode* next;              // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    HavokListenerListNode* prev;              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* item;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(HavokListenerListNode) == 0x18, "HavokListenerListNode layout");
static_assert(offsetof(HavokListenerListNode, next) == 0x00, "HavokListenerListNode layout");
static_assert(offsetof(HavokListenerListNode, prev) == 0x08, "HavokListenerListNode layout");
static_assert(offsetof(HavokListenerListNode, item) == 0x10, "HavokListenerListNode layout");

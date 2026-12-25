// name: SayTopicOnceADayListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140186b80
// SayTopicOnceADayListNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct SayTopicOnceADayNode;

struct SayTopicOnceADayListNode {
    void* item;                               // 00  // src: GUESS (confidence: high) (list payload; the destructor walks the list until it is null)
    SayTopicOnceADayNode* next;               // 08  // src: GUESS (confidence: high) (next node, whose two fields are moved into the head when removing)
};

static_assert(sizeof(SayTopicOnceADayListNode) == 0x10, "SayTopicOnceADayListNode layout");
static_assert(offsetof(SayTopicOnceADayListNode, item) == 0x00, "SayTopicOnceADayListNode layout");
static_assert(offsetof(SayTopicOnceADayListNode, next) == 0x08, "SayTopicOnceADayListNode layout");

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
    void* unk00;                              // 00
    SayTopicOnceADayNode* unk08;              // 08
};

static_assert(sizeof(SayTopicOnceADayListNode) == 0x10, "SayTopicOnceADayListNode layout");
static_assert(offsetof(SayTopicOnceADayListNode, unk00) == 0x00, "SayTopicOnceADayListNode layout");
static_assert(offsetof(SayTopicOnceADayListNode, unk08) == 0x08, "SayTopicOnceADayListNode layout");

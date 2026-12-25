// name: SayTopicOnceADayNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140186c10
// SayTopicOnceADayNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SayTopicOnceADayNode {
    void* topicInfos;                         // 00  // src: GUESS (confidence: medium) (Head slot takes the SayOnceTopicInfos argument of the ExtraSayTopicInfoOnceADay constructor)
    SayTopicOnceADayNode* next;               // 08  // src: GUESS (confidence: high) (Chained to build and tear down the list: sub_14018ec50 walks it and frees each node)
};

static_assert(sizeof(SayTopicOnceADayNode) == 0x10, "SayTopicOnceADayNode layout");
static_assert(offsetof(SayTopicOnceADayNode, topicInfos) == 0x00, "SayTopicOnceADayNode layout");
static_assert(offsetof(SayTopicOnceADayNode, next) == 0x08, "SayTopicOnceADayNode layout");

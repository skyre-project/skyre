// name: TopicInfoListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403f0c60
// TopicInfoListNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TopicInfoListNode {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t key;                              // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    TopicInfoListNode* next;                  // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(TopicInfoListNode) == 0x18, "TopicInfoListNode layout");
static_assert(offsetof(TopicInfoListNode, item) == 0x00, "TopicInfoListNode layout");
static_assert(offsetof(TopicInfoListNode, key) == 0x08, "TopicInfoListNode layout");
static_assert(offsetof(TopicInfoListNode, next) == 0x10, "TopicInfoListNode layout");

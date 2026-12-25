// name: TopicResponseListNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1403f1b90
// TopicResponseListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TopicResponseListNode {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    void* unk38;                              // 38
    TopicResponseListNode* next;              // 40  // src: GUESS (confidence: high) +0x40 (old: unk40)
};

static_assert(sizeof(TopicResponseListNode) == 0x48, "TopicResponseListNode layout");
static_assert(offsetof(TopicResponseListNode, unk30) == 0x30, "TopicResponseListNode layout");
static_assert(offsetof(TopicResponseListNode, unk38) == 0x38, "TopicResponseListNode layout");
static_assert(offsetof(TopicResponseListNode, next) == 0x40, "TopicResponseListNode layout");

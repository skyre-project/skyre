// name: BSAudioMessageListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140cd4e30
// BSAudioMessageListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSAudioMessageListNode {
    unsigned char _pad_0[0x30];
    BSAudioMessageListNode* next;             // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    BSAudioMessageListNode* prev;             // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
};

static_assert(sizeof(BSAudioMessageListNode) == 0x40, "BSAudioMessageListNode layout");
static_assert(offsetof(BSAudioMessageListNode, next) == 0x30, "BSAudioMessageListNode layout");
static_assert(offsetof(BSAudioMessageListNode, prev) == 0x38, "BSAudioMessageListNode layout");

// name: BSAudioMessageList  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140cd4d50
// BSAudioMessageList -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140ccd869, 0x10 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSAudioMessageListNode;

struct BSAudioMessageList {
    BSAudioMessageListNode* head;             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSAudioMessageListNode* tail;             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSAudioMessageList) == 0x10, "BSAudioMessageList layout");
static_assert(offsetof(BSAudioMessageList, head) == 0x00, "BSAudioMessageList layout");
static_assert(offsetof(BSAudioMessageList, tail) == 0x08, "BSAudioMessageList layout");

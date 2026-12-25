// name: BSTChunkedQueuePage  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141250870
// BSTChunkedQueuePage -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSTChunkedQueuePage {
    unsigned char _pad_0[0x5000];
    BSTChunkedQueuePage* nextPage;            // 5000  // src: GUESS (confidence: medium) +0x5000 (old: unk5000)
};

static_assert(sizeof(BSTChunkedQueuePage) == 0x5008, "BSTChunkedQueuePage layout");
static_assert(offsetof(BSTChunkedQueuePage, nextPage) == 0x5000, "BSTChunkedQueuePage layout");

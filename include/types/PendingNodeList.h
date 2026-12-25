// name: PendingNodeList  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14019eaa0
// PendingNodeList -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PendingNodeList {
    void* head;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x10];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20  std::int64_t
};

static_assert(sizeof(PendingNodeList) == 0x28, "PendingNodeList layout");
static_assert(offsetof(PendingNodeList, head) == 0x00, "PendingNodeList layout");
static_assert(offsetof(PendingNodeList, count) == 0x18, "PendingNodeList layout");
static_assert(offsetof(PendingNodeList, unk20) == 0x20, "PendingNodeList layout");

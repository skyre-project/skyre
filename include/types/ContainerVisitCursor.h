// name: ContainerVisitCursor  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141227190
// ContainerVisitCursor -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ContainerVisitCursor {
    unsigned char _pad_0[0x8];
    void* container;                          // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    int32_t index;                            // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(ContainerVisitCursor) == 0x20, "ContainerVisitCursor layout");
static_assert(offsetof(ContainerVisitCursor, container) == 0x08, "ContainerVisitCursor layout");
static_assert(offsetof(ContainerVisitCursor, index) == 0x18, "ContainerVisitCursor layout");

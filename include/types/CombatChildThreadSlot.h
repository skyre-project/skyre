// name: CombatChildThreadSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140870c60
// CombatChildThreadSlot -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatChildThreadSlot {
    void* unk00;                              // 00
    void* childThread;                        // 08  // src: GUESS (confidence: medium) (stores the thread returned by CreateChildThread)
    int32_t selectedChildIndex;               // 10  std::int32_t  // src: GUESS (confidence: medium) (holds the SelectChild result; -1 means none and the thread ascends)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(CombatChildThreadSlot) == 0x18, "CombatChildThreadSlot layout");
static_assert(offsetof(CombatChildThreadSlot, unk00) == 0x00, "CombatChildThreadSlot layout");
static_assert(offsetof(CombatChildThreadSlot, childThread) == 0x08, "CombatChildThreadSlot layout");
static_assert(offsetof(CombatChildThreadSlot, selectedChildIndex) == 0x10, "CombatChildThreadSlot layout");

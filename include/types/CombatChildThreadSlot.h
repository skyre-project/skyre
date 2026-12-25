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
    void* unk08;                              // 08
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(CombatChildThreadSlot) == 0x18, "CombatChildThreadSlot layout");
static_assert(offsetof(CombatChildThreadSlot, unk00) == 0x00, "CombatChildThreadSlot layout");
static_assert(offsetof(CombatChildThreadSlot, unk08) == 0x08, "CombatChildThreadSlot layout");
static_assert(offsetof(CombatChildThreadSlot, unk10) == 0x10, "CombatChildThreadSlot layout");

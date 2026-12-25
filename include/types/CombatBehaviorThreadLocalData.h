// name: CombatBehaviorThreadLocalData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140875d90
// CombatBehaviorThreadLocalData -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatBehaviorThreadLocalData {
    unsigned char _pad_0[0x138];
    void* unk138;                             // 138
    unsigned char _pad_140[0x18];
    void* unk158;                             // 158
};

static_assert(sizeof(CombatBehaviorThreadLocalData) == 0x160, "CombatBehaviorThreadLocalData layout");
static_assert(offsetof(CombatBehaviorThreadLocalData, unk138) == 0x138, "CombatBehaviorThreadLocalData layout");
static_assert(offsetof(CombatBehaviorThreadLocalData, unk158) == 0x158, "CombatBehaviorThreadLocalData layout");

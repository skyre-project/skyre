// name: CombatPathDesc  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408ecf80
// CombatPathDesc -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatPathDesc {
    unsigned char _pad_0[0x8];
    clib::BSTArray<void> goals;               // 08  BSTArray  // src: GUESS (confidence: medium) (array of handle and float pairs that CreatePath builds a path to) // size: src: GUESS (confidence: high) (Copied pair by pair up to this count; a value of 1 builds a single-goal path) (old: flags)
};

static_assert(sizeof(CombatPathDesc) == 0x20, "CombatPathDesc layout");
static_assert(offsetof(CombatPathDesc, goals) == 0x08, "CombatPathDesc layout");
static_assert(offsetof(CombatPathDesc, goals.size) == 0x18, "CombatPathDesc layout");

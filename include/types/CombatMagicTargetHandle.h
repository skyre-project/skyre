// name: CombatMagicTargetHandle  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140833510
// CombatMagicTargetHandle -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatMagicTargetHandle {
    uint32_t handle;                          // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    void* target;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(CombatMagicTargetHandle) == 0x10, "CombatMagicTargetHandle layout");
static_assert(offsetof(CombatMagicTargetHandle, handle) == 0x00, "CombatMagicTargetHandle layout");
static_assert(offsetof(CombatMagicTargetHandle, target) == 0x08, "CombatMagicTargetHandle layout");

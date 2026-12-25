// name: CombatTargetSaveRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140875bf0
// CombatTargetSaveRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatTargetSaveRecord {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t handle;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk18;                              // 18  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x10];
    void* target;                             // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
};

static_assert(sizeof(CombatTargetSaveRecord) == 0x38, "CombatTargetSaveRecord layout");
static_assert(offsetof(CombatTargetSaveRecord, unk00) == 0x00, "CombatTargetSaveRecord layout");
static_assert(offsetof(CombatTargetSaveRecord, handle) == 0x08, "CombatTargetSaveRecord layout");
static_assert(offsetof(CombatTargetSaveRecord, unk10) == 0x10, "CombatTargetSaveRecord layout");
static_assert(offsetof(CombatTargetSaveRecord, unk18) == 0x18, "CombatTargetSaveRecord layout");
static_assert(offsetof(CombatTargetSaveRecord, target) == 0x30, "CombatTargetSaveRecord layout");

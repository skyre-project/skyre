// name: CombatNavmeshSearchState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14089b040
// CombatNavmeshSearchState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchState {
    void* unk00;                              // 00
    unsigned char _pad_8[0x1];
    bool unk09;                               // 09
    uint8_t unk0A;                            // 0A  std::uint8_t
    uint8_t unk0B;                            // 0B  std::uint8_t
    unsigned char _pad_C[0xC];
    void* navmeshPath;                        // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0x30];
    void* owner;                              // 50  // src: GUESS (confidence: medium) +0x50 (old: unk50)
};

static_assert(sizeof(CombatNavmeshSearchState) == 0x58, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, unk00) == 0x00, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, unk09) == 0x09, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, unk0A) == 0x0A, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, unk0B) == 0x0B, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, navmeshPath) == 0x18, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, owner) == 0x50, "CombatNavmeshSearchState layout");

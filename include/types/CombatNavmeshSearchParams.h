// name: CombatNavmeshSearchParams  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14089af30
// CombatNavmeshSearchParams -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchParams {
    void* unk00;                              // 00
    char unk08;                               // 08
    unsigned char _pad_9[0x23];
    uint32_t flags;                           // 2C  std::uint32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    void* unk50;                              // 50
};

static_assert(sizeof(CombatNavmeshSearchParams) == 0x58, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, unk00) == 0x00, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, unk08) == 0x08, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, flags) == 0x2C, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, unk38) == 0x38, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, unk48) == 0x48, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, unk50) == 0x50, "CombatNavmeshSearchParams layout");

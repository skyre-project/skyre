// name: CombatPathRequestDescriptor  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408ece50
// CombatPathRequestDescriptor -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatPathRequestDescriptor {
    unsigned char _pad_0[0x8];
    void* target;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    uint32_t flags;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(CombatPathRequestDescriptor) == 0x20, "CombatPathRequestDescriptor layout");
static_assert(offsetof(CombatPathRequestDescriptor, target) == 0x08, "CombatPathRequestDescriptor layout");
static_assert(offsetof(CombatPathRequestDescriptor, flags) == 0x18, "CombatPathRequestDescriptor layout");

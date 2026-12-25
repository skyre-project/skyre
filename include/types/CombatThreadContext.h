// name: CombatThreadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14055dc90
// CombatThreadContext -- a plain struct, found by its use: the same objects reach
// variables of 21 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 21 functions, 44 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatThreadContext {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    CombatThreadContext* parentContext;       // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x88];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
    void* unkD8;                              // D8
    unsigned char _pad_E0[0x78];
    CombatThreadContext* nextContext;         // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
};

static_assert(sizeof(CombatThreadContext) == 0x160, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk00) == 0x00, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk08) == 0x08, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk10) == 0x10, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk18) == 0x18, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, parentContext) == 0x20, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk28) == 0x28, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk2C) == 0x2C, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk38) == 0x38, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unkC8) == 0xC8, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unkD0) == 0xD0, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unkD8) == 0xD8, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, nextContext) == 0x158, "CombatThreadContext layout");

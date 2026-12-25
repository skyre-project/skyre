// name: MagicTargetRefHandle  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405ba950
// MagicTargetRefHandle -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MagicTargetRefHandle {
    void* target;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* handle;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    void* magicItem;                          // 20  // src: GUESS (confidence: medium) (passed to the perk entry point; its spell type is checked for disarm)
    char unk28;                               // 28
    unsigned char _pad_29[0x3];
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(MagicTargetRefHandle) == 0x30, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, target) == 0x00, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, handle) == 0x08, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, unk10) == 0x10, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, unk18) == 0x18, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, magicItem) == 0x20, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, unk28) == 0x28, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, unk2C) == 0x2C, "MagicTargetRefHandle layout");

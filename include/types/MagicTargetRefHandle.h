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
    uint32_t magnitude;                       // 10  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (float run through a perk entry point and compared with the target level)
    unsigned char _pad_14[0x4];
    void* baseEffect;                         // 18  // src: GUESS (confidence: medium) (a flag bit of this object decides if dual casting scales the magnitude limit)
    void* magicItem;                          // 20  // src: GUESS (confidence: medium) (passed to the perk entry point; its spell type is checked for disarm)
    char isDualCasting;                       // 28  // src: GUESS (confidence: medium) (when set, the limit is scaled by the dual casting effectiveness)
    unsigned char _pad_29[0x3];
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(MagicTargetRefHandle) == 0x30, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, target) == 0x00, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, handle) == 0x08, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, magnitude) == 0x10, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, baseEffect) == 0x18, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, magicItem) == 0x20, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, isDualCasting) == 0x28, "MagicTargetRefHandle layout");
static_assert(offsetof(MagicTargetRefHandle, unk2C) == 0x2C, "MagicTargetRefHandle layout");

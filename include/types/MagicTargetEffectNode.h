// name: MagicTargetEffectNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405d0d60
// MagicTargetEffectNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MagicTargetEffectNode {
    void* spell;                              // 00  // src: GUESS (confidence: medium) (spell whose effects are dispelled)
    uint32_t casterHandle;                    // 08  std::uint32_t  // src: GUESS (confidence: medium) (handle of the caster whose effects are dispelled)
    unsigned char _pad_C[0x4];
    void* effect;                             // 10  // src: GUESS (confidence: medium) (single active effect to dispel)
    MagicTargetEffectNode* next;              // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
};

static_assert(sizeof(MagicTargetEffectNode) == 0x20, "MagicTargetEffectNode layout");
static_assert(offsetof(MagicTargetEffectNode, spell) == 0x00, "MagicTargetEffectNode layout");
static_assert(offsetof(MagicTargetEffectNode, casterHandle) == 0x08, "MagicTargetEffectNode layout");
static_assert(offsetof(MagicTargetEffectNode, effect) == 0x10, "MagicTargetEffectNode layout");
static_assert(offsetof(MagicTargetEffectNode, next) == 0x18, "MagicTargetEffectNode layout");

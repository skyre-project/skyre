// name: RagdollContactModifierHolder  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bb2500
// RagdollContactModifierHolder -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RagdollContactModifierHolder {
    int64_t character;                        // 00  std::int64_t  // src: GUESS (confidence: medium) (getWorld falls back from the cached root to the world of this object)
    unsigned char _pad_8[0x30];
    int64_t cachedRootNode;                   // 38  std::int64_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
};

static_assert(sizeof(RagdollContactModifierHolder) == 0x40, "RagdollContactModifierHolder layout");
static_assert(offsetof(RagdollContactModifierHolder, character) == 0x00, "RagdollContactModifierHolder layout");
static_assert(offsetof(RagdollContactModifierHolder, cachedRootNode) == 0x38, "RagdollContactModifierHolder layout");

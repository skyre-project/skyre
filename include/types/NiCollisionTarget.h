// name: NiCollisionTarget  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f21980
// NiCollisionTarget -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct CollisionPairContext;

struct NiCollisionTarget {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x38];
    CollisionPairContext* listNode;           // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_48[0x54];
    int32_t unk9C;                            // 9C  std::int32_t
    unsigned char _pad_A0[0x78];
    void* userData;                           // 118  // src: GUESS (confidence: medium) +0x118 (old: unk118)
    unsigned char _pad_120[0x2];
    uint16_t childCount;                      // 122  std::uint16_t  // src: GUESS (confidence: high) (bound of the loop over the node's children)
    unsigned char _pad_124[0x8];
    uint32_t flags;                           // 12C  std::uint32_t  // src: GUESS (confidence: medium) +0x12C (old: unk12C)
};

static_assert(sizeof(NiCollisionTarget) == 0x130, "NiCollisionTarget layout");
static_assert(offsetof(NiCollisionTarget, vtable) == 0x00, "NiCollisionTarget layout");
static_assert(offsetof(NiCollisionTarget, listNode) == 0x40, "NiCollisionTarget layout");
static_assert(offsetof(NiCollisionTarget, unk9C) == 0x9C, "NiCollisionTarget layout");
static_assert(offsetof(NiCollisionTarget, userData) == 0x118, "NiCollisionTarget layout");
static_assert(offsetof(NiCollisionTarget, childCount) == 0x122, "NiCollisionTarget layout");
static_assert(offsetof(NiCollisionTarget, flags) == 0x12C, "NiCollisionTarget layout");

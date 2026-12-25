// name: HavokEntityListenerSet  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140b4ae50
// HavokEntityListenerSet -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokEntityListenerSet {
    void* listeners;                          // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t listenerCount;                   // 08  std::uint16_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_A[0x6];
    void* pendingRemovals;                    // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint16_t pendingRemovalCount;             // 18  std::uint16_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(HavokEntityListenerSet) == 0x20, "HavokEntityListenerSet layout");
static_assert(offsetof(HavokEntityListenerSet, listeners) == 0x00, "HavokEntityListenerSet layout");
static_assert(offsetof(HavokEntityListenerSet, listenerCount) == 0x08, "HavokEntityListenerSet layout");
static_assert(offsetof(HavokEntityListenerSet, pendingRemovals) == 0x10, "HavokEntityListenerSet layout");
static_assert(offsetof(HavokEntityListenerSet, pendingRemovalCount) == 0x18, "HavokEntityListenerSet layout");

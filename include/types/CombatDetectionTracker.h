// name: CombatDetectionTracker  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14081ec40
// CombatDetectionTracker -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/CombatDetectionTracker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct CombatDetectionTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x20];
    void* members;                            // 20  // src: GUESS (confidence: medium) (array of actor handles whose detection of the target is compared, in a CombatGroup method)
    unsigned char _pad_28[0x8];
    uint32_t memberCount;                     // 30  std::uint32_t  // src: GUESS (confidence: medium) (loop bound over the member handle entries)
    unsigned char _pad_34[0xEC];
    void* targets;                            // 120  // src: GUESS (confidence: medium) +0x120 (old: unk120)
    unsigned char _pad_128[0x8];
    uint32_t targetCount;                     // 130  std::uint32_t  // src: GUESS (confidence: medium) +0x130 (old: unk130)
    unsigned char _pad_134[0x4];

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(CombatDetectionTracker) == 0x138, "CombatDetectionTracker layout");
static_assert(offsetof(CombatDetectionTracker, members) == 0x20, "CombatDetectionTracker layout");
static_assert(offsetof(CombatDetectionTracker, memberCount) == 0x30, "CombatDetectionTracker layout");
static_assert(offsetof(CombatDetectionTracker, targets) == 0x120, "CombatDetectionTracker layout");
static_assert(offsetof(CombatDetectionTracker, targetCount) == 0x130, "CombatDetectionTracker layout");

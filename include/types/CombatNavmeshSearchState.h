// name: CombatNavmeshSearchState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14089b040
// CombatNavmeshSearchState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchState {
    void* pathingRequest;                     // 00  // src: GUESS (confidence: high) (set from the search's request, a BSPathingRequest, in InitFromActor)
    unsigned char _pad_8[0x1];
    bool isLargeActor;                        // 09  // src: GUESS (confidence: high) (actor radius compared with fPathingLargeActorRadius; bars some triangles)
    uint8_t canWalk;                          // 0A  std::uint8_t  // src: GUESS (confidence: medium) (actor flag bit 4; CanCrossEdge refuses non-water triangles no 0x200 without it)
    uint8_t canSwim;                          // 0B  std::uint8_t  // src: GUESS (confidence: medium) (actor flag bit 5; CanCrossEdge refuses water 0x200 triangles without it)
    unsigned char _pad_C[0xC];
    void* navmeshPath;                        // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0x30];
    void* owner;                              // 50  // src: GUESS (confidence: medium) +0x50 (old: unk50)
};

static_assert(sizeof(CombatNavmeshSearchState) == 0x58, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, pathingRequest) == 0x00, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, isLargeActor) == 0x09, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, canWalk) == 0x0A, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, canSwim) == 0x0B, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, navmeshPath) == 0x18, "CombatNavmeshSearchState layout");
static_assert(offsetof(CombatNavmeshSearchState, owner) == 0x50, "CombatNavmeshSearchState layout");

// name: CombatPathState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408c7be0
// CombatPathState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectREFR;  // classhdr: method type
struct CombatPathState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* path;                               // 00  // src: GUESS (confidence: high) (assigned a created combat path, then passed to CombatPath_Start and CombatPath_Update)
    float timerStartTime;                     // 08  // src: GUESS (confidence: high) (set to AITimer_fTimer; Update subtracts it from the timer and compares the delay)
    float timerDuration;                      // 0C  // src: GUESS (confidence: high) (set to the check delay; Update waits until the elapsed time exceeds it)
    int32_t searchLocation;                   // 10  std::int32_t  // src: GUESS (confidence: high) (taken from FindSearchLocation; distance checked and reported as investigated)
    int32_t searchLocationY;                  // 14  std::int32_t  // src: GUESS (confidence: medium) (second float of the search location, saved as a world location)
    int32_t searchLocationZ;                  // 18  std::int32_t  // src: GUESS (confidence: medium) (third float of the search location, saved as a world location)
    unsigned char _pad_1C[0x4];
    int64_t searchLocationSpace;              // 20  std::int64_t  // src: GUESS (confidence: medium) (fourth part of the found world location, passed to path creation)
    float searchPathingLocation;              // 28  // src: GUESS (confidence: medium) (pathing location made from the search location and resolved to the navmesh)
    float searchPathingLocationY;             // 2C  // src: GUESS (confidence: medium) (second float of the pathing location, used as path goal y)
    float searchPathingLocationZ;             // 30  // src: GUESS (confidence: medium) (third float of the pathing location, used as path goal z)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(CombatPathState) == 0x38, "CombatPathState layout");
static_assert(offsetof(CombatPathState, path) == 0x00, "CombatPathState layout");
static_assert(offsetof(CombatPathState, timerStartTime) == 0x08, "CombatPathState layout");
static_assert(offsetof(CombatPathState, timerDuration) == 0x0C, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchLocation) == 0x10, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchLocationY) == 0x14, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchLocationZ) == 0x18, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchLocationSpace) == 0x20, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchPathingLocation) == 0x28, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchPathingLocationY) == 0x2C, "CombatPathState layout");
static_assert(offsetof(CombatPathState, searchPathingLocationZ) == 0x30, "CombatPathState layout");

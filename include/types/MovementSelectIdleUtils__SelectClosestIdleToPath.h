// MovementSelectIdleUtils::SelectClosestIdleToPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementSelectIdleUtils__SelectClosestIdleToPath.cpp;
// keep it in step with the class file.
// REAL BASES: ISelectIdleFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ISelectIdleFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ISelectIdleFilter.h"

struct IMovementQueryPathFollowing;
struct IMovementSelectIdle;
struct IMovementState;
struct MovementSelectIdleUtils__SelectClosestIdleToPath;

struct Struct_141235c30;  // classhdr: method type
struct MovementSelectIdleUtils__SelectClosestIdleToPath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Call;  // src: FO4_PDB
};
static_assert(sizeof(MovementSelectIdleUtils__SelectClosestIdleToPath_vtbl) == 0x10, "MovementSelectIdleUtils__SelectClosestIdleToPath vtable");

struct MovementSelectIdleUtils__SelectClosestIdleToPath : public ISelectIdleFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementSelectIdleUtils__SelectClosestIdleToPath(); // slot 000
    virtual void* Call(void* a2) override;              // slot 001  retail: sub_141235c30

    // flat union member was: const MovementSelectIdleUtils__SelectClosestIdleToPath_vtbl* vtbl; // classhdr: vtable access

    IMovementState* state;                    // 08  (run time: IMovementState)  // src: FO4_PDB (confidence: high) SelectClosestIdleToPath::rState (movement state whose transform and angles are read by the functor)
    IMovementQueryPathFollowing* pathFollowingInterface; // 10  (run time: IMovementQueryPathFollowing)  // src: FO4_PDB (confidence: high) SelectClosestIdleToPath::rPathFollowingInterface (asked for distances along the path in both functors)
    IMovementSelectIdle* selectIdle;          // 18  (run time: IMovementSelectIdle)  // src: GUESS (confidence: high) (idle selection interface used on each candidate idle)
    float deceleration;                       // 20  // src: FO4_PDB (confidence: high) SelectClosestIdleToPath::fDeceleration (first argument of the slow down speed calculation in both games)
    float unk24;                              // 24
    float unk28;                              // 28
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int SelectBestIdle(Struct_141235c30* itemList /* src: GUESS (medium) */); // sub_141235c30
    SKD_METHOD MovementSelectIdleUtils__SelectClosestIdleToPath* Destruct_1412360d0(unsigned char flags /* src: GUESS (medium) */); // sub_1412360d0
};

static_assert(sizeof(MovementSelectIdleUtils__SelectClosestIdleToPath) == 0x30, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");
static_assert(offsetof(MovementSelectIdleUtils__SelectClosestIdleToPath, state) == 0x08, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");
static_assert(offsetof(MovementSelectIdleUtils__SelectClosestIdleToPath, pathFollowingInterface) == 0x10, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");
static_assert(offsetof(MovementSelectIdleUtils__SelectClosestIdleToPath, selectIdle) == 0x18, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");
static_assert(offsetof(MovementSelectIdleUtils__SelectClosestIdleToPath, deceleration) == 0x20, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");
static_assert(offsetof(MovementSelectIdleUtils__SelectClosestIdleToPath, unk24) == 0x24, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");
static_assert(offsetof(MovementSelectIdleUtils__SelectClosestIdleToPath, unk28) == 0x28, "MovementSelectIdleUtils__SelectClosestIdleToPath layout");

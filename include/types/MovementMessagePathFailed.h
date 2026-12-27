// MovementMessagePathFailed -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessagePathFailed.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessagePathEvent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessagePathEvent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessagePathEvent.h"

struct PathingRequest;
struct MovementMessagePathFailed;

struct MovementMessagePathFailed_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessagePathFailed_vtbl) == 0x30, "MovementMessagePathFailed vtable");

struct MovementMessagePathFailed : public MovementMessagePathEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessagePathFailed();        // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1412378b0

    // flat union member was: const MovementMessagePathFailed_vtbl* vtbl;   // classhdr: vtable access

    void* path;                               // 18  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_141237010
    SKD_METHOD MovementMessagePathFailed* DeletingDtor(unsigned int freeMemory /* src: GUESS (low) */);       // sub_1412377a0
    SKD_METHOD unsigned GetType_1412378b0();            // sub_1412378b0
    SKD_METHOD MovementMessagePathFailed* Construct_141236fc0(long long* refA /* src: GUESS (medium) */, volatile long** refB /* src: GUESS (medium) */); // sub_141236fc0
};

static_assert(sizeof(MovementMessagePathFailed) == 0x20, "MovementMessagePathFailed layout");
static_assert(offsetof(MovementMessagePathFailed, _refCount) == 0x08, "MovementMessagePathFailed layout");
static_assert(offsetof(MovementMessagePathFailed, request) == 0x10, "MovementMessagePathFailed layout");
static_assert(offsetof(MovementMessagePathFailed, path) == 0x18, "MovementMessagePathFailed layout");

// MovementMessageNewPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageNewPath.cpp;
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
struct MovementMessageNewPath;

struct MovementMessageNewPath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageNewPath_vtbl) == 0x30, "MovementMessageNewPath vtable");

struct MovementMessageNewPath : public MovementMessagePathEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageNewPath();           // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1411d5d30

    // flat union member was: const MovementMessageNewPath_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementMessageNewPath* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d5a80
    SKD_METHOD unsigned GetType_1411d5d30();            // sub_1411d5d30
};

static_assert(sizeof(MovementMessageNewPath) == 0x18, "MovementMessageNewPath layout");
static_assert(offsetof(MovementMessageNewPath, _refCount) == 0x08, "MovementMessageNewPath layout");
static_assert(offsetof(MovementMessageNewPath, request) == 0x10, "MovementMessageNewPath layout");

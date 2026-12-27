// MovementMessageApproachingDoor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageApproachingDoor.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessageDoor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessageDoor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessageDoor.h"

struct MovementMessageApproachingDoor;

struct MovementMessageApproachingDoor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageApproachingDoor_vtbl) == 0x30, "MovementMessageApproachingDoor vtable");

struct MovementMessageApproachingDoor : public MovementMessageDoor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageApproachingDoor();   // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1412173c0

    // flat union member was: const MovementMessageApproachingDoor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int GetType_1412173c0();                 // sub_1412173c0
    SKD_METHOD MovementMessageApproachingDoor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141217930
    SKD_METHOD void Destruct();                         // sub_141217370
    static SKD_METHOD unsigned GetClassType();          // sub_141217400
};

static_assert(sizeof(MovementMessageApproachingDoor) == 0x18, "MovementMessageApproachingDoor layout");
static_assert(offsetof(MovementMessageApproachingDoor, _refCount) == 0x08, "MovementMessageApproachingDoor layout");
static_assert(offsetof(MovementMessageApproachingDoor, door) == 0x10, "MovementMessageApproachingDoor layout");

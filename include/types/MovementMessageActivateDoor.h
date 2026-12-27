// MovementMessageActivateDoor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageActivateDoor.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessageDoor at 00, IPathFollowerAction at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessageDoor=0, IPathFollowerAction=18
// inherit.py: was __vftable_IPathFollowerAction_ -> the vtable pointer of base IPathFollowerAction at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessageDoor.h"
#include "types/IPathFollowerAction.h"

struct PathingDoor;
struct MovementMessageActivateDoor;

struct Struct_1412040c0;  // classhdr: method type
struct Struct_1412175d0;  // classhdr: method type
struct Struct_1412176b0;  // classhdr: method type
struct MovementMessageActivateDoor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageActivateDoor_vtbl) == 0x30, "MovementMessageActivateDoor vtable");

struct MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageActivateDoor();      // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_141217530
    virtual SKD_METHOD IPathFollowerAction* GetPathFollowerActionInterface() override; // slot 005  sub_1412175b0

    // flat union member was: const MovementMessageActivateDoor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementMessageActivateDoor* Construct(Struct_1412040c0* target /* src: GUESS (medium) */);           // sub_141217470
    SKD_METHOD void Destruct();                         // sub_1412174c0
    SKD_METHOD unsigned GetType_141217530();            // sub_141217530
    SKD_METHOD unsigned int Init(Struct_1412175d0* ctx /* src: GUESS (low) */, float dt /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */);             // sub_1412175d0
    SKD_METHOD char Prepare(Struct_1412176b0* ctx /* src: GUESS (low) */, unsigned* outResult /* src: GUESS (medium) */);           // sub_1412176b0
    SKD_METHOD MovementMessageActivateDoor* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1412178a0
    static SKD_METHOD int GetClassType();               // sub_141217570
};

static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "MovementMessageActivateDoor layout");
static_assert(offsetof(MovementMessageActivateDoor, _refCount) == 0x08, "MovementMessageActivateDoor layout");
static_assert(offsetof(MovementMessageActivateDoor, door) == 0x10, "MovementMessageActivateDoor layout");
// inherit.py: base IPathFollowerAction at 0x18 (was offsetof(MovementMessageActivateDoor, __vftable_IPathFollowerAction_); `inherit.py verify` checks it)

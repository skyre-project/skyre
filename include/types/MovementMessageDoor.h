// MovementMessageDoor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageDoor.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessage.h"

struct PathingDoor;
struct MovementMessageDoor;

struct PathingStreamLoadGame;  // classhdr: method type
struct MovementMessageDoor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageDoor_vtbl) == 0x30, "MovementMessageDoor vtable");

struct MovementMessageDoor : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageDoor();              // slot 000
    virtual void Write() override;                      // slot 002  retail: sub_1412171c0
    virtual void Read() override;                       // slot 003  retail: sub_141217250
    virtual void FixupNumericID() override;             // slot 004  retail: sub_1412172a0

    // flat union member was: const MovementMessageDoor_vtbl* vtbl;         // classhdr: vtable access

    PathingDoor* door;                        // 10  (run time: PathingDoor)  // src: FO4_PDB +0x10 (old: pathingDoor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_141217170
    SKD_METHOD long long Write(void** target /* src: GUESS (medium) */);          // sub_1412171c0
    SKD_METHOD char Read(PathingStreamLoadGame* query /* src: GUESS (low) */);                     // sub_141217250
    SKD_METHOD MovementMessageDoor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1412179a0
};

static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor layout");
static_assert(offsetof(MovementMessageDoor, _refCount) == 0x08, "MovementMessageDoor layout");
static_assert(offsetof(MovementMessageDoor, door) == 0x10, "MovementMessageDoor layout");

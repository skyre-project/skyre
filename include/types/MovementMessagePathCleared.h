// MovementMessagePathCleared -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessagePathCleared.cpp;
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

struct MovementMessagePathCleared;

struct MovementMessagePathCleared_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessagePathCleared_vtbl) == 0x30, "MovementMessagePathCleared vtable");

struct MovementMessagePathCleared : public MovementMessagePathEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessagePathCleared();       // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_141237850

    // flat union member was: const MovementMessagePathCleared_vtbl* vtbl;  // classhdr: vtable access

    void* path;                               // 18  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_141237120
    SKD_METHOD MovementMessagePathCleared* DeletingDtor(unsigned int freeFlag /* src: GUESS (low) */);       // sub_1412375d0
    SKD_METHOD unsigned GetType_141237850();            // sub_141237850
    SKD_METHOD MovementMessagePathCleared* Construct_1412370d0(long long* refSlot /* src: GUESS (medium) */, volatile long** countedSlot /* src: GUESS (medium) */); // sub_1412370d0
};

static_assert(sizeof(MovementMessagePathCleared) == 0x20, "MovementMessagePathCleared layout");
static_assert(offsetof(MovementMessagePathCleared, _refCount) == 0x08, "MovementMessagePathCleared layout");
static_assert(offsetof(MovementMessagePathCleared, request) == 0x10, "MovementMessagePathCleared layout");
static_assert(offsetof(MovementMessagePathCleared, path) == 0x18, "MovementMessagePathCleared layout");

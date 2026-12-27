// MovementMessagePathComplete -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessagePathComplete.cpp;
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
struct MovementMessagePathComplete;

struct MovementMessagePathComplete_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessagePathComplete_vtbl) == 0x30, "MovementMessagePathComplete vtable");

struct MovementMessagePathComplete : public MovementMessagePathEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessagePathComplete();      // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_141237880

    // flat union member was: const MovementMessagePathComplete_vtbl* vtbl; // classhdr: vtable access

    void* path;                               // 18  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_141236f00
    SKD_METHOD MovementMessagePathComplete* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141237680
    SKD_METHOD unsigned GetType_141237880();            // sub_141237880
    SKD_METHOD MovementMessagePathComplete* Construct_141236eb0(void* volatile* requestPtr /* src: GUESS (medium) */, volatile long* volatile* pathPtr /* src: GUESS (medium) */); // sub_141236eb0
};

static_assert(sizeof(MovementMessagePathComplete) == 0x20, "MovementMessagePathComplete layout");
static_assert(offsetof(MovementMessagePathComplete, _refCount) == 0x08, "MovementMessagePathComplete layout");
static_assert(offsetof(MovementMessagePathComplete, request) == 0x10, "MovementMessagePathComplete layout");
static_assert(offsetof(MovementMessagePathComplete, path) == 0x18, "MovementMessagePathComplete layout");

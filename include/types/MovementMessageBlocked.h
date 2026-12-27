// MovementMessageBlocked -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageBlocked.cpp;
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

struct MovementMessageBlocked;

struct MovementMessageBlocked_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageBlocked_vtbl) == 0x30, "MovementMessageBlocked vtable");

struct MovementMessageBlocked : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageBlocked();           // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_141218730
    virtual void Write() override;                      // slot 002  retail: sub_1412187b0
    virtual void Read() override;                       // slot 003  retail: sub_1412187c0
    virtual void FixupNumericID() override;             // slot 004  retail: sub_1412187d0

    // flat union member was: const MovementMessageBlocked_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned GetType_141218730();            // sub_141218730
    SKD_METHOD MovementMessageBlocked* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1412187f0
    static SKD_METHOD unsigned int GetClassType();      // sub_141218770
};

static_assert(sizeof(MovementMessageBlocked) == 0x10, "MovementMessageBlocked layout");
static_assert(offsetof(MovementMessageBlocked, _refCount) == 0x08, "MovementMessageBlocked layout");

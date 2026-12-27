// MovementMessage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessage.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct MovementMessage;

struct IPathFollowerAction;  // classhdr: method type
struct MovementMessage_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessage_vtbl) == 0x30, "MovementMessage vtable");

struct MovementMessage : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessage();                  // slot 000
    virtual uint32_t GetType();                         // slot 001  signature: slot_sigs.csv (LE_MAP: MovementMessageActorCollision::GetType)
    virtual void Write();                               // slot 002  signature unknown
    virtual void Read();                                // slot 003  signature unknown
    virtual void FixupNumericID();                      // slot 004  signature unknown
    virtual IPathFollowerAction* GetPathFollowerActionInterface(); // slot 005  signature: slot_sigs.csv (LE_MAP: MovementMessage::GetPathFollowerActionInterface)

    // flat union member was: const MovementMessage_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementMessage* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407a6da0
};

static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage layout");
static_assert(offsetof(MovementMessage, _refCount) == 0x08, "MovementMessage layout");

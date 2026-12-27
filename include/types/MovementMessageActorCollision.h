// MovementMessageActorCollision -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageActorCollision.cpp;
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

struct MovementMessageActorCollision;

struct MovementMessageActorCollision_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageActorCollision_vtbl) == 0x30, "MovementMessageActorCollision vtable");

struct MovementMessageActorCollision : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageActorCollision();    // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1407a6b10
    virtual void Write() override;                      // slot 002  retail: sub_1407a6bb0
    virtual void Read() override;                       // slot 003  retail: sub_1407a6bc0
    virtual void FixupNumericID() override;             // slot 004  retail: sub_1407a6bd0

    // flat union member was: const MovementMessageActorCollision_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_10[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementMessageActorCollision* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407a6de0
    __declspec(noinline) int GetType_1407a6b20();                 // sub_1407a6b20
    SKD_METHOD char* Construct_1407a6ad0(char* b);      // sub_1407a6ad0
};

static_assert(sizeof(MovementMessageActorCollision) == 0x18, "MovementMessageActorCollision layout");
static_assert(offsetof(MovementMessageActorCollision, _refCount) == 0x08, "MovementMessageActorCollision layout");

// AutoRegisterPathing -- layout inferred: the class TEMPLATE AutoRegisterPathing<...>, 15
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AutoRegisterPathing/AutoRegisterPathing.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterCreator (the family header of AutoRegisterCreator<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterCreator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterCreator.h"

struct AutoRegisterPathing;

struct AutoRegisterPathing_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterPathing* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterPathing_vtbl) == 0x10, "AutoRegisterPathing vtable");

struct AutoRegisterPathing : public AutoRegisterCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterPathing();              // slot 000

    // flat union member was: const AutoRegisterPathing_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageActorCollision(unsigned int flags /* src: GUESS (medium) */); // sub_1407a6a80
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageMovementTypeChange(unsigned int flags /* src: GUESS (medium) */); // sub_1407a7280
    SKD_METHOD AutoRegisterPathing* DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (low) */); // sub_1411cb800
    SKD_METHOD AutoRegisterPathing* DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */); // sub_1411d7240
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (high) */); // sub_141217140
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageWarpToLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141217b60
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageWarpToMultiple(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141217f90
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (high) */); // sub_1412186c0
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessagePlayIdle(unsigned int flags); // sub_14121a760
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (medium) */); // sub_14121acf0
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageSetStaticPath(unsigned int flags /* src: GUESS (medium) */); // sub_14121afc0
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageJump(unsigned int flags /* src: GUESS (medium) */); // sub_14121b280
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (medium) */); // sub_1412372d0
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessagePathComplete(unsigned int flags /* src: GUESS (medium) */); // sub_141237420
    SKD_METHOD AutoRegisterPathing* DeletingDtor_MovementMessagePathFailed(unsigned int freeFlags /* src: GUESS (medium) */); // sub_141237570
};

static_assert(sizeof(AutoRegisterPathing) == 0x8, "AutoRegisterPathing layout");

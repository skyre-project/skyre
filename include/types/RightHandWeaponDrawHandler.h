// RightHandWeaponDrawHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RightHandWeaponDrawHandler.cpp;
// keep it in step with the class file.
// REAL BASES: IHandlerFunctor (the family header of IHandlerFunctor<Actor,BSFixedStringCI>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IHandlerFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IHandlerFunctor.h"

struct RightHandWeaponDrawHandler;

struct Actor;  // classhdr: method type
struct RightHandWeaponDrawHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RightHandWeaponDrawHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(RightHandWeaponDrawHandler_vtbl) == 0x10, "RightHandWeaponDrawHandler vtable");

struct RightHandWeaponDrawHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RightHandWeaponDrawHandler();       // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ccac0

    // flat union member was: const RightHandWeaponDrawHandler_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (medium) */);     // sub_1407ccac0
    SKD_METHOD RightHandWeaponDrawHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407d4660
};

static_assert(sizeof(RightHandWeaponDrawHandler) == 0x10, "RightHandWeaponDrawHandler layout");
static_assert(offsetof(RightHandWeaponDrawHandler, _refCount) == 0x08, "RightHandWeaponDrawHandler layout");
static_assert(offsetof(RightHandWeaponDrawHandler, pad0C) == 0x0C, "RightHandWeaponDrawHandler layout");

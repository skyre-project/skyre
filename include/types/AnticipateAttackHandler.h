// AnticipateAttackHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AnticipateAttackHandler.cpp;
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

struct AnticipateAttackHandler;

struct Actor;  // classhdr: method type
struct AnticipateAttackHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnticipateAttackHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(AnticipateAttackHandler_vtbl) == 0x10, "AnticipateAttackHandler vtable");

struct AnticipateAttackHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnticipateAttackHandler();          // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ccd50

    // flat union member was: const AnticipateAttackHandler_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* arActor /* name src: FO4_PDB */, unsigned long long* arPayload /* name src: FO4_PDB */);               // sub_1407ccd50
    SKD_METHOD AnticipateAttackHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d38e0
};

static_assert(sizeof(AnticipateAttackHandler) == 0x10, "AnticipateAttackHandler layout");
static_assert(offsetof(AnticipateAttackHandler, _refCount) == 0x08, "AnticipateAttackHandler layout");
static_assert(offsetof(AnticipateAttackHandler, pad0C) == 0x0C, "AnticipateAttackHandler layout");

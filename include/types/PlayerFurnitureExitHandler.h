// PlayerFurnitureExitHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerFurnitureExitHandler.cpp;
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

struct PlayerFurnitureExitHandler;

struct Actor;  // classhdr: method type
struct PlayerFurnitureExitHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerFurnitureExitHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(PlayerFurnitureExitHandler_vtbl) == 0x10, "PlayerFurnitureExitHandler vtable");

struct PlayerFurnitureExitHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerFurnitureExitHandler();       // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd390

    // flat union member was: const PlayerFurnitureExitHandler_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (medium) */);   // sub_1407cd390
    SKD_METHOD PlayerFurnitureExitHandler* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_1407d4540
};

static_assert(sizeof(PlayerFurnitureExitHandler) == 0x10, "PlayerFurnitureExitHandler layout");
static_assert(offsetof(PlayerFurnitureExitHandler, _refCount) == 0x08, "PlayerFurnitureExitHandler layout");
static_assert(offsetof(PlayerFurnitureExitHandler, pad0C) == 0x0C, "PlayerFurnitureExitHandler layout");

// PlayerBedEnterHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerBedEnterHandler.cpp;
// keep it in step with the class file.
// REAL BASES: BedEnterHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BedEnterHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BedEnterHandler.h"

struct PlayerBedEnterHandler;

struct Actor;  // classhdr: method type
struct PlayerBedEnterHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerBedEnterHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(PlayerBedEnterHandler_vtbl) == 0x10, "PlayerBedEnterHandler vtable");

struct PlayerBedEnterHandler : public BedEnterHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerBedEnterHandler();            // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd100

    // flat union member was: const PlayerBedEnterHandler_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* self);        // sub_1407cd100
    SKD_METHOD PlayerBedEnterHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407d44e0
};

static_assert(sizeof(PlayerBedEnterHandler) == 0x10, "PlayerBedEnterHandler layout");
static_assert(offsetof(PlayerBedEnterHandler, _refCount) == 0x08, "PlayerBedEnterHandler layout");
static_assert(offsetof(PlayerBedEnterHandler, pad0C) == 0x0C, "PlayerBedEnterHandler layout");

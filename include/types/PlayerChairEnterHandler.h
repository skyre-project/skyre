// PlayerChairEnterHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerChairEnterHandler.cpp;
// keep it in step with the class file.
// REAL BASES: ChairEnterHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ChairEnterHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ChairEnterHandler.h"

struct PlayerChairEnterHandler;

struct Actor;  // classhdr: method type
struct PlayerChairEnterHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerChairEnterHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(PlayerChairEnterHandler_vtbl) == 0x10, "PlayerChairEnterHandler vtable");

struct PlayerChairEnterHandler : public ChairEnterHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerChairEnterHandler();          // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ccea0

    // flat union member was: const PlayerChairEnterHandler_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int executeHandler(Actor* self /* src: GUESS (high) */);           // sub_1407ccea0
    SKD_METHOD PlayerChairEnterHandler* DeletingDtor(unsigned int flags);       // sub_1407d4510
};

static_assert(sizeof(PlayerChairEnterHandler) == 0x10, "PlayerChairEnterHandler layout");
static_assert(offsetof(PlayerChairEnterHandler, _refCount) == 0x08, "PlayerChairEnterHandler layout");
static_assert(offsetof(PlayerChairEnterHandler, pad0C) == 0x0C, "PlayerChairEnterHandler layout");

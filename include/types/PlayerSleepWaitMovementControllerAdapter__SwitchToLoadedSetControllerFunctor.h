// PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSetControllerFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerSleepWaitMovementControllerAdapter/PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor;

struct PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor_vtbl {
    /* 000 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor_vtbl) == 0x8, "PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor vtable");

struct PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor(); // slot 000

    // flat union member was: const PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char sub_140650d00(unsigned* handle /* src: GUESS (high) */); // sub_140650d00
};

static_assert(sizeof(PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor) == 0x8, "PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor layout");

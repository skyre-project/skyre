// PlayerSleepWaitMovementControllerAdapter::SwitchToUnloadedSetControllerFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerSleepWaitMovementControllerAdapter/PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementControllerNPCFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementControllerNPCFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementControllerNPCFunctor.h"

struct PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor;

struct Opaque_140650e20_host;  // classhdr: method type
struct PlayerSleepWaitMovementControllerAdapter;  // classhdr: method type
struct PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor_vtbl) == 0x10, "PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor vtable");

struct PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor : public IMovementControllerNPCFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_140650e20

    // flat union member was: const PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Invoke(Opaque_140650e20_host* arController /* name src: FO4_PDB */); // sub_140650e20
    SKD_METHOD PlayerSleepWaitMovementControllerAdapter* PlayerSleepWaitMovementControllerAdapter_140650e50(char flags /* src: GUESS (low) */); // sub_140650e50
};

static_assert(sizeof(PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor) == 0x8, "PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor layout");

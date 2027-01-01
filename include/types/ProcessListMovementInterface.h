// ProcessListMovementInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ProcessListMovementInterface.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementFormIDManager at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementFormIDManager=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementFormIDManager.h"

struct ProcessListMovementInterface;

struct Opaque_140779f00_dispatchTarget;  // classhdr: method type
struct ProcessListMovementInterface_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetMovementState;  // src: FO4_PDB
    /* 002 */ void* ForOneMovementController;  // src: LE_MAP
    /* 003 */ void* ForEachMovementController;  // src: LE_MAP
    /* 004 */ void* IsPlayerWaiting;  // src: FO4_PDB
};
static_assert(sizeof(ProcessListMovementInterface_vtbl) == 0x28, "ProcessListMovementInterface vtable");

struct ProcessListMovementInterface : public IMovementFormIDManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ProcessListMovementInterface();     // slot 000
    virtual IMovementState* GetMovementState(uint32_t a2) override; // slot 001  retail: sub_140779dd0
    virtual void ForOneMovementController() override;   // slot 002  retail: sub_140779e30
    virtual void ForEachMovementController() override;  // slot 003  retail: sub_140779f00
    virtual bool IsPlayerWaiting() override;            // slot 004  retail: sub_14077a020

    // flat union member was: const ProcessListMovementInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* GetActorMovementInterface(unsigned int aID /* name src: FO4_PDB */);          // sub_140779dd0
    SKD_METHOD void ForOneMovementController(unsigned int aID /* name src: FO4_PDB */, void* arFunctor /* name src: FO4_PDB */);     // sub_140779e30
    SKD_METHOD void ForEachMovementController(Opaque_140779f00_dispatchTarget* arFunctor /* name src: FO4_PDB */);        // sub_140779f00
    SKD_METHOD ProcessListMovementInterface* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14077a030
};

static_assert(sizeof(ProcessListMovementInterface) == 0x8, "ProcessListMovementInterface layout");

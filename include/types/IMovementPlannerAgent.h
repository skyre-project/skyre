// IMovementPlannerAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementPlannerAgent.cpp;
// keep it in step with the class file.
// REAL BASES: IPipelineStageInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPipelineStageInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPipelineStageInterface.h"

struct IMovementPlannerAgent;

struct IMovementPlannerAgent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPlannerAgentType;  // src: LE_MAP
    /* 002 */ void* UpdateSmallDelta;  // src: LE_MAP
    /* 003 */ void* UpdateLargeDelta;  // src: LE_MAP
};
static_assert(sizeof(IMovementPlannerAgent_vtbl) == 0x20, "IMovementPlannerAgent vtable");

struct IMovementPlannerAgent : public IPipelineStageInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementPlannerAgent();            // slot 000
    virtual void GetPlannerAgentType();                 // slot 001  signature unknown
    virtual void UpdateSmallDelta(void* a2, void* a3);  // slot 002  signature: slot_sigs.csv (LE_MAP: MovementPlannerAgentDirectControl::UpdateSmallDelta)
    virtual void UpdateLargeDelta(void* a2, void* a3);  // slot 003  signature: slot_sigs.csv (LE_MAP: MovementPlannerAgentDirectControl::UpdateLargeDelta)

    // flat union member was: const IMovementPlannerAgent_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementPlannerAgent* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1411d2c50
};

static_assert(sizeof(IMovementPlannerAgent) == 0x8, "IMovementPlannerAgent layout");

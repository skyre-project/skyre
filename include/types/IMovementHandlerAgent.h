// IMovementHandlerAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementHandlerAgent.cpp;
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

struct IMovementHandlerAgent;

struct IMovementHandlerAgent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetHandlerAgentType;  // src: FO4_PDB
    /* 002 */ void* UpdateSmallDelta;  // src: LE_MAP
    /* 003 */ void* UpdateLargeDelta;  // src: LE_MAP
};
static_assert(sizeof(IMovementHandlerAgent_vtbl) == 0x20, "IMovementHandlerAgent vtable");

struct IMovementHandlerAgent : public IPipelineStageInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementHandlerAgent();            // slot 000
    virtual void* GetHandlerAgentType();                // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void UpdateSmallDelta(void* a2);            // slot 002  signature: slot_sigs.csv (LE_MAP: MovementHandlerAgentDirectControl::UpdateSmallDelta)
    virtual void UpdateLargeDelta();                    // slot 003  signature unknown

    // flat union member was: const IMovementHandlerAgent_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementHandlerAgent* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1411d2bd0
    SKD_METHOD bool FindAgentByType(unsigned long long* expected /* src: GUESS (medium) */); // sub_141223fe0
};

static_assert(sizeof(IMovementHandlerAgent) == 0x8, "IMovementHandlerAgent layout");

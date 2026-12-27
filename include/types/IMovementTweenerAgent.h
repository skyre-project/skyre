// IMovementTweenerAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementTweenerAgent.cpp;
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

struct IMovementTweenerAgent;

struct NiTransform;  // classhdr: method type
struct IMovementTweenerAgent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetTweenerAgentType;  // src: LE_MAP
    /* 002 */ void* GetInitialXForm;  // src: LE_MAP
    /* 003 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(IMovementTweenerAgent_vtbl) == 0x20, "IMovementTweenerAgent vtable");

struct IMovementTweenerAgent : public IPipelineStageInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementTweenerAgent();            // slot 000
    virtual void GetTweenerAgentType();                 // slot 001  signature unknown
    virtual void GetInitialXForm(NiTransform* a2, NiTransform* a3); // slot 002  signature: slot_sigs.csv (LE_MAP: MovementTweenerAgentAnimationDriven::GetInitialXForm)
    virtual void Update();                              // slot 003  signature unknown

    // flat union member was: const IMovementTweenerAgent_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementTweenerAgent* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141232df0
};

static_assert(sizeof(IMovementTweenerAgent) == 0x8, "IMovementTweenerAgent layout");

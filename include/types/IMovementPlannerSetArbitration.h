// IMovementPlannerSetArbitration -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementPlannerSetArbitration.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementInterface.h"

struct IMovementPlannerSetArbitration;

struct IMovementPlannerSetArbitration_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetTranslationArbitration;  // src: FO4_PDB
    /* 002 */ void* SetAngleArbitration;  // src: FO4_PDB
    /* 003 */ void* SetMovementParametersArbitration;  // src: FO4_PDB
    /* 004 */ void* DoNotArbitrateNextFrame;  // src: LE_MAP
    /* 005 */ void* GetArbitrateNextFrame;  // src: LE_MAP
    /* 006 */ void* GetTimeSinceLastUnblockedTranslation;  // src: FO4_PDB
};
static_assert(sizeof(IMovementPlannerSetArbitration_vtbl) == 0x38, "IMovementPlannerSetArbitration vtable");

struct IMovementPlannerSetArbitration : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementPlannerSetArbitration();   // slot 000
    virtual void SetTranslationArbitration(void* a2);   // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void SetAngleArbitration(void* a2);         // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void SetMovementParametersArbitration(void* a2); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void DoNotArbitrateNextFrame();             // slot 004  signature unknown
    virtual void GetArbitrateNextFrame();               // slot 005  signature unknown
    virtual float GetTimeSinceLastUnblockedTranslation(); // slot 006  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementPlannerSetArbitration_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementPlannerSetArbitration* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141226c70
};

static_assert(sizeof(IMovementPlannerSetArbitration) == 0x8, "IMovementPlannerSetArbitration layout");

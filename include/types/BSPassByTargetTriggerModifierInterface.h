// BSPassByTargetTriggerModifierInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPassByTargetTriggerModifierInterface.cpp;
// keep it in step with the class file.
// REAL BASES: BSIPassByTargetTriggerModifierSingleton at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<BSPassByTargetTriggerModifierInterface,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIPassByTargetTriggerModifierSingleton=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIPassByTargetTriggerModifierSingleton.h"
#include "types/BSTSingletonSDM.h"

struct BSPassByTargetTriggerModifierInterface;

struct BSPassByTargetTriggerModifierInterface_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetEnabledImpl;  // src: FO4_PDB
    /* 002 */ void* GetInfoImpl;  // src: FO4_PDB
    /* 003 */ void* GetMovementDirectionImpl;  // src: FO4_PDB
};
static_assert(sizeof(BSPassByTargetTriggerModifierInterface_vtbl) == 0x20, "BSPassByTargetTriggerModifierInterface vtable");

struct BSPassByTargetTriggerModifierInterface : public BSIPassByTargetTriggerModifierSingleton, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPassByTargetTriggerModifierInterface(); // slot 000
    virtual void GetEnabledImpl() override;             // slot 001  retail: sub_1407dbaa0
    virtual void GetInfoImpl() override;                // slot 002  retail: sub_1407dbb40
    virtual void GetMovementDirectionImpl() override;   // slot 003  retail: sub_1407dbba0

    // flat union member was: const BSPassByTargetTriggerModifierInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPassByTargetTriggerModifierInterface* Construct();     // sub_1407dba40
    SKD_METHOD unsigned int GetEnabledImpl(void** holder /* src: GUESS (low) */);             // sub_1407dbaa0
    SKD_METHOD unsigned long long GetInfoImpl(float* out_vec /* src: GUESS (medium) */);   // sub_1407dbb40
    SKD_METHOD void GetMovementDirectionImpl(void** arContext /* name src: FO4_PDB */, float* arMovementDirection /* name src: FO4_PDB */); // sub_1407dbba0
    SKD_METHOD BSPassByTargetTriggerModifierInterface* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_1407dbc30
};

static_assert(sizeof(BSPassByTargetTriggerModifierInterface) == 0x8, "BSPassByTargetTriggerModifierInterface layout");

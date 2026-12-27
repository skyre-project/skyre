// BSIPassByTargetTriggerModifierSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIPassByTargetTriggerModifierSingleton.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIPassByTargetTriggerModifierSingleton;

struct BSIPassByTargetTriggerModifierSingleton_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetEnabledImpl;  // src: FO4_PDB
    /* 002 */ void* GetInfoImpl;  // src: FO4_PDB
    /* 003 */ void* GetMovementDirectionImpl;  // src: FO4_PDB
};
static_assert(sizeof(BSIPassByTargetTriggerModifierSingleton_vtbl) == 0x20, "BSIPassByTargetTriggerModifierSingleton vtable");

struct BSIPassByTargetTriggerModifierSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIPassByTargetTriggerModifierSingleton(); // slot 000
    virtual void GetEnabledImpl();                      // slot 001  signature unknown
    virtual void GetInfoImpl();                         // slot 002  signature unknown
    virtual void GetMovementDirectionImpl();            // slot 003  signature unknown

    // flat union member was: const BSIPassByTargetTriggerModifierSingleton_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIPassByTargetTriggerModifierSingleton* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140bb1c10
};

static_assert(sizeof(BSIPassByTargetTriggerModifierSingleton) == 0x8, "BSIPassByTargetTriggerModifierSingleton layout");

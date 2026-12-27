// BSILimbIKModifierSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSILimbIKModifierSingleton.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSILimbIKModifierSingleton;

struct BSILimbIKModifierSingleton_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetConversionScaleImpl;  // src: LE_MAP
    /* 002 */ void* ConstructPickCacheImpl;  // src: LE_MAP
    /* 003 */ void* CastRayImpl;  // src: LE_MAP
};
static_assert(sizeof(BSILimbIKModifierSingleton_vtbl) == 0x20, "BSILimbIKModifierSingleton vtable");

struct BSILimbIKModifierSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSILimbIKModifierSingleton();       // slot 000
    virtual float GetConversionScaleImpl();             // slot 001  signature: slot_sigs.csv (LE_MAP: BSLimbIKModifierUtility::GetConversionScaleImpl)
    virtual void ConstructPickCacheImpl();              // slot 002  signature unknown
    virtual void CastRayImpl();                         // slot 003  signature unknown

    // flat union member was: const BSILimbIKModifierSingleton_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSILimbIKModifierSingleton* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140baf130
};

static_assert(sizeof(BSILimbIKModifierSingleton) == 0x8, "BSILimbIKModifierSingleton layout");

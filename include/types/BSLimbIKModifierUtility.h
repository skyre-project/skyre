// BSLimbIKModifierUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLimbIKModifierUtility.cpp, src/game/misc/BSLimbIKModifierUtility_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSILimbIKModifierSingleton at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<BSLimbIKModifierUtility,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSILimbIKModifierSingleton=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSILimbIKModifierSingleton.h"
#include "types/BSTSingletonSDM.h"

struct BSLimbIKModifierUtility;

struct Opaque_1405527d0_inMin__p;  // classhdr: method type
struct Opaque_1405527d0_inMax__p;  // classhdr: method type
struct BSLimbIKModifierUtilityCastInfo;  // classhdr: method type
struct Opaque_140552a10_fromPoint__p;  // classhdr: method type
struct Opaque_140552a10_toPoint__p;  // classhdr: method type
struct Opaque_140552a10_normalOut__p;  // classhdr: method type
struct BSLimbIKModifierUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetConversionScaleImpl;  // src: LE_MAP
    /* 002 */ void* ConstructPickCacheImpl;  // src: LE_MAP
    /* 003 */ void* CastRayImpl;  // src: LE_MAP
};
static_assert(sizeof(BSLimbIKModifierUtility_vtbl) == 0x20, "BSLimbIKModifierUtility vtable");

struct BSLimbIKModifierUtility : public BSILimbIKModifierSingleton, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLimbIKModifierUtility();          // slot 000
    virtual float GetConversionScaleImpl() override;    // slot 001  retail: sub_1405527c0
    virtual void ConstructPickCacheImpl() override;     // slot 002  retail: sub_1405527d0
    virtual void CastRayImpl() override;                // slot 003  retail: sub_140552a10

    // flat union member was: const BSLimbIKModifierUtility_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLimbIKModifierUtility* Construct();         // sub_140552760
    SKD_METHOD bool* ConstructPickCacheImpl(bool* outSuccess /* src: GUESS (medium) */, char** outHandle /* src: GUESS (high) */, void** actorHandle /* src: GUESS (low) */, Opaque_1405527d0_inMin__p* inMin__p, Opaque_1405527d0_inMax__p* inMax__p); // sub_1405527d0
    SKD_METHOD BSLimbIKModifierUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140552da0
    SKD_METHOD bool* CastRayImpl(bool* hitResult /* src: GUESS (medium) */, BSLimbIKModifierUtilityCastInfo* query /* src: GUESS (medium) */, Opaque_140552a10_fromPoint__p* fromPoint__p, Opaque_140552a10_toPoint__p* toPoint__p, uint32_t* hitFractionOut /* src: GUESS (medium) */, Opaque_140552a10_normalOut__p* normalOut__p);   // sub_140552a10
};

static_assert(sizeof(BSLimbIKModifierUtility) == 0x8, "BSLimbIKModifierUtility layout");

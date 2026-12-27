// bhkBipedOrientationController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBipedOrientationController.cpp;
// keep it in step with the class file.
// REAL BASES: bhkICharOrientationController at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<bhkBipedOrientationController,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkICharOrientationController=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkICharOrientationController.h"
#include "types/BSTSingletonSDM.h"

struct bhkBipedOrientationController;

struct bhkCharacterController;  // classhdr: method type
struct bhkBipedOrientationController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetSizeImpl;  // src: FO4_PDB
    /* 002 */ void* UpdateSupportQueryLocationsImpl;  // src: LE_MAP
    /* 003 */ void* AddToClosestSupportImpl;  // src: LE_MAP
    /* 004 */ void* AdjustCastBasedOnSupportImpl;  // src: LE_MAP
    /* 005 */ void* AdjustMovingBumpedObjectImpl;  // src: LE_MAP
    /* 006 */ void* ApplyRotationForBumpedCharacterImpl;  // src: LE_MAP
    /* 007 */ void* IsContactPointTooHighImpl;  // src: LE_MAP
    /* 008 */ void* CalculatePitchAndRollImpl;  // src: LE_MAP
    /* 009 */ void* ResetSupportImpl;  // src: LE_MAP
    /* 00A */ void* IsReleasableImpl;  // src: LE_MAP
};
static_assert(sizeof(bhkBipedOrientationController_vtbl) == 0x58, "bhkBipedOrientationController vtable");

struct bhkICharOrientationController;  // classhdr: method type
struct bhkBipedOrientationController : public bhkICharOrientationController, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBipedOrientationController();    // slot 000
    virtual void SetSizeImpl(bhkCharacterController* a2, float a3) override; // slot 001  retail: sub_1410a07f0
    virtual void UpdateSupportQueryLocationsImpl() override; // slot 002  retail: sub_1410a0880
    virtual void AddToClosestSupportImpl() override;    // slot 003  retail: sub_1410a0890
    virtual void AdjustCastBasedOnSupportImpl() override; // slot 004  retail: sub_1410a08a0
    virtual void AdjustMovingBumpedObjectImpl() override; // slot 005  retail: sub_1410a08b0
    virtual void ApplyRotationForBumpedCharacterImpl() override; // slot 006  retail: sub_1410a09a0
    virtual void IsContactPointTooHighImpl() override;  // slot 007  retail: sub_1410a09b0
    virtual void CalculatePitchAndRollImpl() override;  // slot 008  retail: sub_1410a09c0
    virtual void ResetSupportImpl() override;           // slot 009  retail: sub_1410a0b50
    virtual void IsReleasableImpl() override;           // slot 00A  retail: sub_1410a0b60

    // flat union member was: const bhkBipedOrientationController_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetClampedBlendValue(bhkCharacterController* self /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_1410a07f0
    SKD_METHOD void* AdjustMovingBumpedObjectImpl(char* obj /* src: GUESS (medium) */, void* targetPos__p, float scale /* src: GUESS (medium) */, void* outVec__p); // sub_1410a08b0
    SKD_METHOD unsigned int CalculatePitchAndRollImpl(bhkCharacterController* self /* src: GUESS (high) */); // sub_1410a09c0
    SKD_METHOD bhkBipedOrientationController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410a0b70
    SKD_METHOD bhkICharOrientationController* Construct_1410a0790(); // sub_1410a0790
};

static_assert(sizeof(bhkBipedOrientationController) == 0x8, "bhkBipedOrientationController layout");

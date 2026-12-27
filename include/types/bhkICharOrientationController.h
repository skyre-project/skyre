// bhkICharOrientationController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkICharOrientationController.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkICharOrientationController;

struct bhkCharacterController;  // classhdr: method type
struct bhkICharOrientationController_vtbl {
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
static_assert(sizeof(bhkICharOrientationController_vtbl) == 0x58, "bhkICharOrientationController vtable");

struct bhkICharOrientationController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkICharOrientationController();    // slot 000
    virtual void SetSizeImpl(bhkCharacterController* a2, float a3); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void UpdateSupportQueryLocationsImpl();     // slot 002  signature unknown
    virtual void AddToClosestSupportImpl();             // slot 003  signature unknown
    virtual void AdjustCastBasedOnSupportImpl();        // slot 004  signature unknown
    virtual void AdjustMovingBumpedObjectImpl();        // slot 005  signature unknown
    virtual void ApplyRotationForBumpedCharacterImpl(); // slot 006  signature unknown
    virtual void IsContactPointTooHighImpl();           // slot 007  signature unknown
    virtual void CalculatePitchAndRollImpl();           // slot 008  signature unknown
    virtual void ResetSupportImpl();                    // slot 009  signature unknown
    virtual void IsReleasableImpl();                    // slot 00A  signature unknown

    // flat union member was: const bhkICharOrientationController_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkICharOrientationController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141069aa0
};

static_assert(sizeof(bhkICharOrientationController) == 0x8, "bhkICharOrientationController layout");

// bhkQuadOrientationController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkQuadOrientationController.cpp;
// keep it in step with the class file.
// REAL BASES: bhkICharOrientationController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkICharOrientationController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkICharOrientationController.h"

struct bhkQuadOrientationController;

struct bhkCharRigidBodyController;  // classhdr: method type
struct bhkCharacterController;  // classhdr: method type
struct bhkQuadOrientationController_vtbl {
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
static_assert(sizeof(bhkQuadOrientationController_vtbl) == 0x58, "bhkQuadOrientationController vtable");

struct bhkQuadOrientationController : public bhkICharOrientationController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkQuadOrientationController();     // slot 000
    virtual void SetSizeImpl(bhkCharacterController* a2, float a3) override; // slot 001  retail: sub_1410c9c90
    virtual void UpdateSupportQueryLocationsImpl() override; // slot 002  retail: sub_1410c9ca0
    virtual void AddToClosestSupportImpl() override;    // slot 003  retail: sub_1410c9e60
    virtual void AdjustCastBasedOnSupportImpl() override; // slot 004  retail: sub_1410c9fb0
    virtual void AdjustMovingBumpedObjectImpl() override; // slot 005  retail: sub_1410ca140
    virtual void ApplyRotationForBumpedCharacterImpl() override; // slot 006  retail: sub_1410ca150
    virtual void IsContactPointTooHighImpl() override;  // slot 007  retail: sub_1410ca420
    virtual void CalculatePitchAndRollImpl() override;  // slot 008  retail: sub_1410ca460
    virtual void ResetSupportImpl() override;           // slot 009  retail: sub_1410ca590
    virtual void IsReleasableImpl() override;           // slot 00A  retail: sub_1410ca5b0

    // flat union member was: const bhkQuadOrientationController_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkQuadOrientationController* Construct();           // sub_1410c9c50
    SKD_METHOD void UpdateSupportQueryLocationsImpl(bhkCharRigidBodyController* owner /* src: GUESS (medium) */); // sub_1410c9ca0
    SKD_METHOD unsigned long long AddToClosestSupportImpl(void* query__p);    // sub_1410c9e60
    SKD_METHOD __int64 AdjustCastBasedOnSupportImpl(bhkCharacterController* charCtrl /* src: GUESS (medium) */, char* altBasis /* src: GUESS (low) */, void* point__p, void* outVec /* src: GUESS (medium) */); // sub_1410c9fb0
    SKD_METHOD void ApplyRotationForBumpedCharacterImpl(char* axisProvider /* src: GUESS (low) */, void* startDir__p, char* shape /* src: GUESS (medium) */); // sub_1410ca150
    SKD_METHOD bool IsContactPointTooHighImpl(bhkCharRigidBodyController* self /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, int index /* src: GUESS (high) */, unsigned char* outFlag /* src: GUESS (medium) */); // sub_1410ca420
    SKD_METHOD __int64 CalculatePitchAndRollImpl(float* state /* src: GUESS (low) */); // sub_1410ca460
    SKD_METHOD void ResetOrientation();                 // sub_1410ca590
    SKD_METHOD char FindSupportPoint(bhkCharacterController* controller /* src: GUESS (high) */, unsigned int pointIndex /* src: GUESS (medium) */, void* outPos__p);    // sub_1410ca760
    SKD_METHOD bhkQuadOrientationController* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_1410ca9c0
    SKD_METHOD float ComputeTiltUsingSupport(bhkCharRigidBodyController* ctx /* src: GUESS (low) */, int idxA /* src: GUESS (medium) */, int idxB /* src: GUESS (medium) */, float baseAngle /* src: GUESS (low) */, float blendWeight /* src: GUESS (low) */); // sub_1410ca620
};

static_assert(sizeof(bhkQuadOrientationController) == 0x8, "bhkQuadOrientationController layout");

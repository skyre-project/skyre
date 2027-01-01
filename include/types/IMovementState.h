// IMovementState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementState/IMovementState.cpp;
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

struct IMovementState;

struct MovementParameters;  // classhdr: method type
struct Struct_141226ed0;  // classhdr: method type
struct Struct_141227060;  // classhdr: method type
struct IMovementState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementState* self, unsigned int flags);
    /* 001 */ void* DoGetNumericID;  // src: LE_MAP
    /* 002 */ void* DoGetPathingLocation;  // src: LE_MAP
    /* 003 */ void* DoGetLocation;  // src: LE_MAP
    /* 004 */ void* DoGetEulerAngles;  // src: LE_MAP
    /* 005 */ float (*DoGetMovementSpeed)(IMovementState* self);
    /* 006 */ float (*DoGetRotationSpeed)(IMovementState* self);
    /* 007 */ void (*DoGetMovementRotation)(IMovementState* self, void* rotation);
    /* 008 */ void* DoGetCurrentMaxSpeeds;  // src: LE_MAP
    /* 009 */ void (*DoGetMovementRadius)(IMovementState* self, void* rotation);
    /* 00A */ void* DoGetMovementWidth;  // src: LE_MAP
    /* 00B */ void* DoGetMovementLength;  // src: LE_MAP
    /* 00C */ void* DoGetMovementHeight;  // src: LE_MAP
    /* 00D */ void* DoGetLookingHeight;  // src: LE_MAP
    /* 00E */ void* DoMakeDefaultMovementParameters;  // src: LE_MAP
    /* 00F */ void* DoGetDefaultMovementParameters;  // src: LE_MAP
    /* 010 */ void* DoGetIdleThresholds;  // src: LE_MAP
    /* 011 */ void* DoGetCharacterState;  // src: LE_MAP
    /* 012 */ void* DoGetUseVelocityObstacles;  // src: LE_MAP
    /* 013 */ void* DoGetCollisionFilter;
};
static_assert(sizeof(IMovementState_vtbl) == 0xA0, "IMovementState vtable");

struct Actor;  // classhdr: method type
struct IMovementState : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementState();                   // slot 000
    virtual uint32_t DoGetNumericID();                  // slot 001  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual void DoGetPathingLocation();                // slot 002  signature unknown
    virtual void DoGetLocation(clib::NiPoint3* out);    // slot 003  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual void DoGetEulerAngles(clib::NiPoint3* out); // slot 004  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual float DoGetMovementSpeed();                 // slot 005
    virtual float DoGetRotationSpeed();                 // slot 006
    virtual void DoGetMovementRotation(clib::NiPoint3* out); // slot 007  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual bool DoGetCurrentMaxSpeeds(void* out);      // slot 008  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 3 retail implementation(s) read no more)
    virtual float DoGetMovementRadius();                // slot 009  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual float DoGetMovementWidth();                 // slot 00A  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual float DoGetMovementLength();                // slot 00B  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual float DoGetMovementHeight();                // slot 00C  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual float DoGetLookingHeight();                 // slot 00D  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual void DoMakeDefaultMovementParameters();     // slot 00E  signature unknown
    virtual void* DoGetDefaultMovementParameters();     // slot 00F  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual void DoGetIdleThresholds();                 // slot 010  signature unknown
    virtual int DoGetCharacterState();                  // slot 011  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual bool DoGetUseVelocityObstacles();           // slot 012  signature: slot_sigs.csv (LE_MAP name; signature from retail: argument reads and use in calls (from_vc 2026-12-22))
    virtual void DoGetCollisionFilter();                              // slot 013  signature unknown

    // flat union member was: const IMovementState_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406bc780
    SKD_METHOD void GetDirectionAngles(float* outAngles /* src: GUESS (medium) */); // sub_1411d6040
    SKD_METHOD float GetMinSpeed();                     // sub_1411d6760
    SKD_METHOD char GetCurrentWalkRunPercent(float* weightA /* src: GUESS (medium) */, float* weightB /* src: GUESS (medium) */); // sub_1411d6800
    SKD_METHOD float DenormalizeRotationSpeed(float value /* src: GUESS (low) */); // sub_1411d6ba0
    SKD_METHOD float DenormalizeAcceleration(float value /* src: GUESS (low) */); // sub_1411d6c80
    SKD_METHOD float DenormalizeTurnWhileMovingSpeed(float a); // sub_1411d6d60
    SKD_METHOD float* ComputeAccelerationDeceleration(MovementParameters* scaler /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, Struct_141226ed0* actor /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */, float* outC /* src: GUESS (low) */); // sub_141226ed0
    SKD_METHOD float* ComputeMovementSpeedLimit(MovementParameters* speedSrc /* src: GUESS (low) */, char* probe /* src: GUESS (medium) */, Struct_141227060* threshold /* src: GUESS (low) */, float* outLimited /* src: GUESS (medium) */, float* outScaled /* src: GUESS (medium) */); // sub_141227060
    SKD_METHOD long long GetDirectionVector(long long ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */); // sub_1411d5f80
    SKD_METHOD float GetMaxSpeed();                     // sub_1411d67b0
    SKD_METHOD bool CanStrafe();                        // sub_1411d69f0
    SKD_METHOD float DenormalizeSpeed(float scale /* src: GUESS (medium) */); // sub_1411d6ac0
    SKD_METHOD void GetTransform(void* out__p);         // sub_1411d66f0
    SKD_METHOD float NormalizeSpeed(float speed /* src: GUESS (low) */); // sub_1411d6a50
    SKD_METHOD float NormalizeAcceleration(float scale /* src: GUESS (low) passed through to the float helper */); // sub_1411d6c10
    SKD_METHOD float NormalizeAngleAcceleration(float scale /* src: GUESS (low) */); // sub_1411d6dd0
    static SKD_METHOD float NormalizeRotationSpeed(IMovementState* obj /* src: GUESS (low) */, float value /* src: GUESS (low) */); // sub_1411d6b30
};

static_assert(sizeof(IMovementState) == 0x8, "IMovementState layout");

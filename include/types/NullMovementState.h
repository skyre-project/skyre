// NullMovementState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NullMovementState.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementState at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<NullMovementState>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementState=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementState.h"
#include "types/BSTSingletonImplicit.h"

struct NullMovementState;

struct NullMovementState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NullMovementState* self, unsigned int flags);
    /* 001 */ void* DoGetNumericID;  // src: LE_MAP
    /* 002 */ void* DoGetPathingLocation;  // src: LE_MAP
    /* 003 */ void* DoGetLocation;  // src: LE_MAP
    /* 004 */ void* DoGetEulerAngles;  // src: LE_MAP
    /* 005 */ float (*DoGetMovementSpeed)(NullMovementState* self);
    /* 006 */ float (*DoGetRotationSpeed)(NullMovementState* self);
    /* 007 */ void (*DoGetMovementRotation)(NullMovementState* self, void* rotation);
    /* 008 */ void* DoGetCurrentMaxSpeeds;  // src: LE_MAP
    /* 009 */ void (*DoGetMovementRadius)(NullMovementState* self, void* rotation);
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
static_assert(sizeof(NullMovementState_vtbl) == 0xA0, "NullMovementState vtable");

struct NullMovementState : public IMovementState, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NullMovementState();                // slot 000
    virtual uint32_t DoGetNumericID() override;         // slot 001  retail: sub_1411d6eb0
    virtual void DoGetPathingLocation() override;       // slot 002  retail: sub_1411d6ec0
    virtual void DoGetLocation(clib::NiPoint3* out) override; // slot 003  retail: sub_1411d6ed0
    virtual void DoGetEulerAngles(clib::NiPoint3* out) override; // slot 004  retail: sub_1411d6f00
    virtual float DoGetMovementSpeed() override;        // slot 005  retail: sub_1411d6f30
    virtual float DoGetRotationSpeed() override;        // slot 006  retail: sub_1411d6f40
    virtual void DoGetMovementRotation(clib::NiPoint3* out) override; // slot 007  retail: sub_1411d6f50
    virtual bool DoGetCurrentMaxSpeeds(void* out) override; // slot 008  retail: sub_1411d6f60
    virtual float DoGetMovementRadius() override;       // slot 009  retail: sub_1411d6f70
    virtual float DoGetMovementWidth() override;        // slot 00A  retail: sub_1411d6f80
    virtual float DoGetMovementLength() override;       // slot 00B  retail: sub_1411d6f90
    virtual float DoGetMovementHeight() override;       // slot 00C  retail: sub_1411d6fa0
    virtual float DoGetLookingHeight() override;        // slot 00D  retail: sub_1411d6fb0
    virtual void DoMakeDefaultMovementParameters() override; // slot 00E  retail: sub_1411d6fc0
    virtual void* DoGetDefaultMovementParameters() override; // slot 00F  retail: sub_1411d6fd0
    virtual void DoGetIdleThresholds() override;        // slot 010  retail: sub_1411d7050
    virtual int DoGetCharacterState() override;         // slot 011  retail: sub_1411d7060
    virtual bool DoGetUseVelocityObstacles() override;  // slot 012  retail: sub_1411d7070
    virtual void DoGetCollisionFilter() override;                     // slot 013  retail: sub_1411d7080

    // flat union member was: const NullMovementState_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void *** DoGetDefaultMovementParameters_1411d6fd0(); // sub_1411d6fd0
    SKD_METHOD NullMovementState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141216d20
};

static_assert(sizeof(NullMovementState) == 0x8, "NullMovementState layout");

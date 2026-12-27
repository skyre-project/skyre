// IMovementParameters -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementParameters.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct IMovementParameters;

struct BSPathingStreamRead;  // classhdr: method type
struct IMovementParameters_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetMaxSpeed;  // src: LE_MAP
    /* 002 */ void* GetAcceleration;  // src: LE_MAP
    /* 003 */ void* GetDeceleration;  // src: LE_MAP
    /* 004 */ void* GetAngleAcceleration;  // src: LE_MAP
    /* 005 */ void* GetMaxRotationSpeed;  // src: LE_MAP
    /* 006 */ void* GetType;  // src: LE_MAP
    /* 007 */ void* Write;  // src: LE_MAP
    /* 008 */ void* Read;  // src: LE_MAP
};
static_assert(sizeof(IMovementParameters_vtbl) == 0x48, "IMovementParameters vtable");

struct IMovementParameters : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementParameters();              // slot 000
    virtual float GetMaxSpeed();                        // slot 001  signature: slot_sigs.csv (LE_MAP: MovementParametersFixed::GetMaxSpeed)
    virtual float GetAcceleration();                    // slot 002  signature: slot_sigs.csv (LE_MAP: MovementParametersFixed::GetAcceleration)
    virtual float GetDeceleration();                    // slot 003  signature: slot_sigs.csv (LE_MAP: MovementParametersFixed::GetDeceleration)
    virtual float GetAngleAcceleration();               // slot 004  signature: slot_sigs.csv (LE_MAP: MovementParametersFixed::GetAngleAcceleration)
    virtual void GetMaxRotationSpeed();                 // slot 005  signature unknown
    virtual uint32_t GetType();                         // slot 006  signature: slot_sigs.csv (LE_MAP: MovementParametersFixed::GetType)
    virtual void Write();                               // slot 007  signature unknown
    virtual void Read(BSPathingStreamRead* a2);         // slot 008  signature: slot_sigs.csv (LE_MAP: MovementParameters::Read)

    // flat union member was: const IMovementParameters_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementParameters* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404726a0
};

static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters layout");
static_assert(offsetof(IMovementParameters, _refCount) == 0x08, "IMovementParameters layout");

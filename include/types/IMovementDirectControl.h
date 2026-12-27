// IMovementDirectControl -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementDirectControl.cpp;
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

struct IMovementDirectControl;

struct IMovementDirectControl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementDirectControl* self, unsigned int flags);
    /* 001 */ void* SetDirectControl;  // src: LE_MAP
    /* 002 */ void* SetMovementDirection;  // src: LE_MAP
    /* 003 */ void* SetMovementSpeed;  // src: LE_MAP
    /* 004 */ void* SetMovementRotationSpeed;  // src: LE_MAP
    /* 005 */ void* RampToMovementDirection;  // src: LE_MAP
    /* 006 */ void* RampToMovementSpeed;  // src: LE_MAP
    /* 007 */ void* RampToRotationSpeed;  // src: LE_MAP
    /* 008 */ void* ClearDirectControl;  // src: LE_MAP
};
static_assert(sizeof(IMovementDirectControl_vtbl) == 0x48, "IMovementDirectControl vtable");

struct IMovementDirectControl : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementDirectControl();           // slot 000
    virtual void SetDirectControl();                    // slot 001  signature unknown
    virtual void SetMovementDirection();                // slot 002  signature unknown
    virtual void SetMovementSpeed();                    // slot 003  signature unknown
    virtual void SetMovementRotationSpeed();            // slot 004  signature unknown
    virtual void RampToMovementDirection();             // slot 005  signature unknown
    virtual void RampToMovementSpeed();                 // slot 006  signature unknown
    virtual void RampToRotationSpeed();                 // slot 007  signature unknown
    virtual void ClearDirectControl();                  // slot 008  signature unknown

    // flat union member was: const IMovementDirectControl_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementDirectControl* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14079a670
};

static_assert(sizeof(IMovementDirectControl) == 0x8, "IMovementDirectControl layout");

// IMovementPlannerDirectControl -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementPlannerDirectControl.cpp;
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

struct IMovementPlannerDirectControl;

struct IMovementPlannerDirectControl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementPlannerDirectControl* self, unsigned int flags);
    /* 001 */ void* SetPlannerDirectControl;  // src: FO4_PDB
    /* 002 */ void* SetTargetDirection;  // src: LE_MAP
    /* 003 */ void* SetTargetSpeed;  // src: LE_MAP
    /* 004 */ void* SetTargetAngle;  // src: LE_MAP
    /* 005 */ void* ClearPlannerDirectControl;  // src: LE_MAP
};
static_assert(sizeof(IMovementPlannerDirectControl_vtbl) == 0x30, "IMovementPlannerDirectControl vtable");

struct IMovementPlannerDirectControl : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementPlannerDirectControl();    // slot 000
    virtual void SetPlannerDirectControl();             // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void SetTargetDirection();                  // slot 002  signature unknown
    virtual void SetTargetSpeed();                      // slot 003  signature unknown
    virtual void SetTargetAngle();                      // slot 004  signature unknown
    virtual void ClearPlannerDirectControl();           // slot 005  signature unknown

    // flat union member was: const IMovementPlannerDirectControl_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementPlannerDirectControl* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14079a730
};

static_assert(sizeof(IMovementPlannerDirectControl) == 0x8, "IMovementPlannerDirectControl layout");

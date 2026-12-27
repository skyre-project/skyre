// IMovementMotionDrivenControl -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementMotionDrivenControl.cpp;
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

struct IMovementMotionDrivenControl;

struct IMovementMotionDrivenControl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementMotionDrivenControl* self, unsigned int flags);
    /* 001 */ void* OnMoveToHigh;  // src: LE_MAP
    /* 002 */ void* OnMoveToNotHigh;  // src: LE_MAP
    /* 003 */ void* SetAnimationDriven;  // src: LE_MAP
    /* 004 */ void* SetMotionDriven;  // src: LE_MAP
    /* 005 */ void* SetAnimationDrivenAllowRotation;  // src: LE_MAP
    /* 006 */ void* GetMotionDriven;  // src: LE_MAP
    /* 007 */ void* GetAnimationDriven;  // src: LE_MAP
    /* 008 */ void* GetAllowRotation;  // src: LE_MAP
};
static_assert(sizeof(IMovementMotionDrivenControl_vtbl) == 0x48, "IMovementMotionDrivenControl vtable");

struct IMovementMotionDrivenControl : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementMotionDrivenControl();     // slot 000
    virtual void OnMoveToHigh();                        // slot 001  signature unknown
    virtual void OnMoveToNotHigh();                     // slot 002  signature unknown
    virtual void SetAnimationDriven();                  // slot 003  signature unknown
    virtual void SetMotionDriven();                     // slot 004  signature unknown
    virtual void SetAnimationDrivenAllowRotation();     // slot 005  signature unknown
    virtual bool GetMotionDriven();                     // slot 006  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetAnimationDriven();                  // slot 007  signature unknown
    virtual void GetAllowRotation();                    // slot 008  signature unknown

    // flat union member was: const IMovementMotionDrivenControl_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementMotionDrivenControl* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14079a6f0
};

static_assert(sizeof(IMovementMotionDrivenControl) == 0x8, "IMovementMotionDrivenControl layout");

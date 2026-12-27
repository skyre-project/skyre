// CombatBlackboardKeyBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBlackboardKeyBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatBlackboardKeyBase;

struct CombatBlackboardKeyBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetObjectSize;  // src: LE_MAP
    /* 002 */ void* CreateObject;  // src: LE_MAP
    /* 003 */ void* DestroyObject;  // src: LE_MAP
    /* 004 */ void* QName;  // src: LE_MAP
    /* 005 */ void* SaveObject;  // src: LE_MAP
    /* 006 */ void* LoadObject;  // src: LE_MAP
};
static_assert(sizeof(CombatBlackboardKeyBase_vtbl) == 0x38, "CombatBlackboardKeyBase vtable");

struct CombatBlackboardKeyBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBlackboardKeyBase();          // slot 000
    virtual void GetObjectSize();                       // slot 001  signature unknown
    virtual void CreateObject();                        // slot 002  signature unknown
    virtual void DestroyObject();                       // slot 003  signature unknown
    virtual void QName();                               // slot 004  signature unknown
    virtual void SaveObject();                          // slot 005  signature unknown
    virtual void LoadObject();                          // slot 006  signature unknown

    // flat union member was: const CombatBlackboardKeyBase_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBlackboardKeyBase* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140810f60
};

static_assert(sizeof(CombatBlackboardKeyBase) == 0x8, "CombatBlackboardKeyBase layout");

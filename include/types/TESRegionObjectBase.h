// TESRegionObjectBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionObjectBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESRegionObjectBase;

struct TESRegionObjectBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetID;  // src: LE_MAP
    /* 002 */ void* GetObjectA;  // src: LE_MAP
};
static_assert(sizeof(TESRegionObjectBase_vtbl) == 0x18, "TESRegionObjectBase vtable");

struct TESRegionObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionObjectBase();              // slot 000
    virtual void GetID();                               // slot 001  signature unknown
    virtual void GetObjectA();                          // slot 002  signature unknown

    // flat union member was: const TESRegionObjectBase_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionObjectBase* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140254540
};

static_assert(sizeof(TESRegionObjectBase) == 0x8, "TESRegionObjectBase layout");

// IPackageDataTypeCheck -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPackageDataTypeCheck.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPackageDataTypeCheck;

struct IPackageDataTypeCheck_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetTypeName;  // src: LE_MAP
    /* 002 */ void* GetDefaultTypeName;  // src: LE_MAP
};
static_assert(sizeof(IPackageDataTypeCheck_vtbl) == 0x18, "IPackageDataTypeCheck vtable");

struct IPackageDataTypeCheck {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPackageDataTypeCheck();            // slot 000
    virtual void GetTypeName();                         // slot 001  signature unknown
    virtual void GetDefaultTypeName();                  // slot 002  signature unknown

    // flat union member was: const IPackageDataTypeCheck_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPackageDataTypeCheck* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_14045d7a0
};

static_assert(sizeof(IPackageDataTypeCheck) == 0x8, "IPackageDataTypeCheck layout");

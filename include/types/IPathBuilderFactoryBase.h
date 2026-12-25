// IPathBuilderFactoryBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPathBuilderFactoryBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPathBuilderFactoryBase;

struct IPathBuilderFactoryBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
};
static_assert(sizeof(IPathBuilderFactoryBase_vtbl) == 0x10, "IPathBuilderFactoryBase vtable");

struct IPathBuilderFactoryBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPathBuilderFactoryBase();          // slot 000
    virtual void BuildPath();                           // slot 001  signature unknown

    // flat union member was: const IPathBuilderFactoryBase_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPathBuilderFactoryBase* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);         // sub_1404f25d0
};

static_assert(sizeof(IPathBuilderFactoryBase) == 0x8, "IPathBuilderFactoryBase layout");

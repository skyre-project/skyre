// IPathBuilder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPathBuilder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPathBuilder;

struct IPathBuilder_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
};
static_assert(sizeof(IPathBuilder_vtbl) == 0x10, "IPathBuilder vtable");

struct IPathBuilder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPathBuilder();                     // slot 000
    virtual void BuildPath();                           // slot 001  signature unknown

    // flat union member was: const IPathBuilder_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPathBuilder* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1408e3980
};

static_assert(sizeof(IPathBuilder) == 0x8, "IPathBuilder layout");

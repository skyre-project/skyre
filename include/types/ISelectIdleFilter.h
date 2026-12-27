// ISelectIdleFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ISelectIdleFilter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ISelectIdleFilter;

struct ISelectIdleFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Call;  // src: FO4_PDB
};
static_assert(sizeof(ISelectIdleFilter_vtbl) == 0x10, "ISelectIdleFilter vtable");

struct ISelectIdleFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ISelectIdleFilter();                // slot 000
    virtual void* Call(void* a2);                       // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const ISelectIdleFilter_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ISelectIdleFilter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d2df0
};

static_assert(sizeof(ISelectIdleFilter) == 0x8, "ISelectIdleFilter layout");

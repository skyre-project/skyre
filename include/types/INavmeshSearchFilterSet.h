// INavmeshSearchFilterSet -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/INavmeshSearchFilterSet.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct INavmeshSearchFilterSet;

struct INavmeshSearchFilterSet_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: FO4_PDB
};
static_assert(sizeof(INavmeshSearchFilterSet_vtbl) == 0x10, "INavmeshSearchFilterSet vtable");

struct INavmeshSearchFilterSet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~INavmeshSearchFilterSet();          // slot 000
    virtual bool CanCrossEdge(void* a2, float* a3);     // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const INavmeshSearchFilterSet_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD INavmeshSearchFilterSet* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411ff640
};

static_assert(sizeof(INavmeshSearchFilterSet) == 0x8, "INavmeshSearchFilterSet layout");

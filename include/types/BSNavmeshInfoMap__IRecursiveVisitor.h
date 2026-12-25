// BSNavmeshInfoMap::IRecursiveVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshInfoMap__IRecursiveVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSNavmeshInfoMap__IRecursiveVisitor;

struct BSNavmeshInfoMap__IRecursiveVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TraversePortal;  // src: LE_MAP
    /* 002 */ void* TraverseDoor;  // src: LE_MAP
};
static_assert(sizeof(BSNavmeshInfoMap__IRecursiveVisitor_vtbl) == 0x18, "BSNavmeshInfoMap__IRecursiveVisitor vtable");

struct BSNavmeshInfoMap__IRecursiveVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshInfoMap__IRecursiveVisitor(); // slot 000
    virtual void TraversePortal();                      // slot 001  signature unknown
    virtual void TraverseDoor();                        // slot 002  signature unknown

    // flat union member was: const BSNavmeshInfoMap__IRecursiveVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshInfoMap__IRecursiveVisitor* Destruct_1411f0240(char flags); // sub_1411f0240
};

static_assert(sizeof(BSNavmeshInfoMap__IRecursiveVisitor) == 0x8, "BSNavmeshInfoMap__IRecursiveVisitor layout");

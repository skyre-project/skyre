// BSPrecomputedNavmeshInfoPathMap::INavmeshInfoVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor;

struct BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor_vtbl) == 0x10, "BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor vtable");

struct BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor* Destruct_1411f1fa0(char flags /* src: GUESS (medium) */); // sub_1411f1fa0
};

static_assert(sizeof(BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor) == 0x8, "BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor layout");

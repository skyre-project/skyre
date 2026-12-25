// BSNavmeshInfoMap::IVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshInfoMap__IVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSNavmeshInfoMap__IVisitor;

struct BSNavmeshInfoMap__IVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNavmeshInfoMap__IVisitor* self, unsigned int flags);
    /* 001 */ void* vf1;
};
static_assert(sizeof(BSNavmeshInfoMap__IVisitor_vtbl) == 0x10, "BSNavmeshInfoMap__IVisitor vtable");

struct BSNavmeshInfoMap__IVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshInfoMap__IVisitor();       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const BSNavmeshInfoMap__IVisitor_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshInfoMap__IVisitor* Destruct_1404c7880(char flags /* src: GUESS (medium) */); // sub_1404c7880
};

static_assert(sizeof(BSNavmeshInfoMap__IVisitor) == 0x8, "BSNavmeshInfoMap__IVisitor layout");

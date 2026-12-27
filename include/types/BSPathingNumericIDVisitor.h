// BSPathingNumericIDVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingNumericIDVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingNumericIDVisitor;

struct BSPathingNumericIDVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* FixupNumericID;  // src: FO4_PDB
};
static_assert(sizeof(BSPathingNumericIDVisitor_vtbl) == 0x10, "BSPathingNumericIDVisitor vtable");

struct BSPathingNumericIDVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingNumericIDVisitor();        // slot 000
    virtual void FixupNumericID(uint32_t* a2);          // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSPathingNumericIDVisitor_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingNumericIDVisitor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1404e3070
};

static_assert(sizeof(BSPathingNumericIDVisitor) == 0x8, "BSPathingNumericIDVisitor layout");

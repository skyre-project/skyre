// PathingNumericIDVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingNumericIDVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingNumericIDVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingNumericIDVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingNumericIDVisitor.h"

struct PathingNumericIDVisitor;

struct PathingNumericIDVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* FixupNumericID;  // src: FO4_PDB
};
static_assert(sizeof(PathingNumericIDVisitor_vtbl) == 0x10, "PathingNumericIDVisitor vtable");

struct PathingNumericIDVisitor : public BSPathingNumericIDVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingNumericIDVisitor();          // slot 000
    virtual void FixupNumericID(uint32_t* a2) override; // slot 001  retail: sub_1404e2fd0

    // flat union member was: const PathingNumericIDVisitor_vtbl* vtbl;     // classhdr: vtable access

    void* checkinIDRemap;                     // 08  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LookupMappedID(unsigned int* arInOutID /* name src: FO4_PDB */); // sub_1404e2fd0
    SKD_METHOD PathingNumericIDVisitor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1404e30a0
};

static_assert(sizeof(PathingNumericIDVisitor) == 0x10, "PathingNumericIDVisitor layout");
static_assert(offsetof(PathingNumericIDVisitor, checkinIDRemap) == 0x08, "PathingNumericIDVisitor layout");

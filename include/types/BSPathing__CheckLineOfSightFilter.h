// BSPathing::CheckLineOfSightFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathing__CheckLineOfSightFilter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathing__CheckLineOfSightFilter;

struct BSPathing__CheckLineOfSightFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: LE_MAP
};
static_assert(sizeof(BSPathing__CheckLineOfSightFilter_vtbl) == 0x10, "BSPathing__CheckLineOfSightFilter vtable");

struct BSPathing__CheckLineOfSightFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathing__CheckLineOfSightFilter(); // slot 000
    virtual bool CanCrossEdge(void* a2, void* a3);      // slot 001  signature: slot_sigs.csv (LE_MAP: CheckLineOfSightFilterMisc::CanCrossEdge)

    // flat union member was: const BSPathing__CheckLineOfSightFilter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathing__CheckLineOfSightFilter* Destruct_1405e5220(char flags); // sub_1405e5220
};

static_assert(sizeof(BSPathing__CheckLineOfSightFilter) == 0x8, "BSPathing__CheckLineOfSightFilter layout");

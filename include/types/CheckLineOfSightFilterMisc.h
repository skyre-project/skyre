// CheckLineOfSightFilterMisc -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CheckLineOfSightFilterMisc.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathing__CheckLineOfSightFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathing__CheckLineOfSightFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathing__CheckLineOfSightFilter.h"

struct CheckLineOfSightFilterMisc;

struct CheckLineOfSightFilterMisc_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: LE_MAP
};
static_assert(sizeof(CheckLineOfSightFilterMisc_vtbl) == 0x10, "CheckLineOfSightFilterMisc vtable");

struct CheckLineOfSightFilterMisc : public BSPathing__CheckLineOfSightFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CheckLineOfSightFilterMisc();       // slot 000
    virtual bool CanCrossEdge(void* a2, void* a3) override; // slot 001  retail: sub_1412043c0

    // flat union member was: const CheckLineOfSightFilterMisc_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CheckLineOfSightFilterMisc* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e5250
    SKD_METHOD unsigned int CanCrossEdge_1412043c0(void* edge__p, void* object__p); // sub_1412043c0
};

static_assert(sizeof(CheckLineOfSightFilterMisc) == 0x8, "CheckLineOfSightFilterMisc layout");

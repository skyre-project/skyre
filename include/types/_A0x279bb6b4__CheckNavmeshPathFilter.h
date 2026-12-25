// ?A0x279bb6b4::CheckNavmeshPathFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSPathing__CheckLineOfSightFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathing__CheckLineOfSightFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathing__CheckLineOfSightFilter.h"

struct _A0x279bb6b4__CheckNavmeshPathFilter;

struct _A0x279bb6b4__CheckNavmeshPathFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: LE_MAP
};
static_assert(sizeof(_A0x279bb6b4__CheckNavmeshPathFilter_vtbl) == 0x10, "_A0x279bb6b4__CheckNavmeshPathFilter vtable");

struct _A0x279bb6b4__CheckNavmeshPathFilter : public BSPathing__CheckLineOfSightFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x279bb6b4__CheckNavmeshPathFilter(); // slot 000
    virtual bool CanCrossEdge(void* a2, void* a3) override; // slot 001  retail: sub_1408e3a00

    // flat union member was: const _A0x279bb6b4__CheckNavmeshPathFilter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x279bb6b4__CheckNavmeshPathFilter) == 0x8, "_A0x279bb6b4__CheckNavmeshPathFilter layout");

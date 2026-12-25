// ?A0x3a66ea0e::iStateTaggingFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BShkbUtils__GraphInspectionFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkbUtils__GraphInspectionFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkbUtils__GraphInspectionFunctor.h"

struct _A0x3a66ea0e__iStateTaggingFunctor;

struct _A0x3a66ea0e__iStateTaggingFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
    /* 002 */ void* operator___2;  // src: LE_MAP
    /* 003 */ void* operator___3;  // src: LE_MAP
    /* 004 */ void* operator___4;  // src: LE_MAP
    /* 005 */ void* operator___5;  // src: LE_MAP
    /* 006 */ void* operator___6;  // src: LE_MAP
};
static_assert(sizeof(_A0x3a66ea0e__iStateTaggingFunctor_vtbl) == 0x38, "_A0x3a66ea0e__iStateTaggingFunctor vtable");

struct _A0x3a66ea0e__iStateTaggingFunctor : public BShkbUtils__GraphInspectionFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3a66ea0e__iStateTaggingFunctor(); // slot 000
    virtual void operator___6() override;               // slot 006  retail: sub_140c44d70

    // flat union member was: const _A0x3a66ea0e__iStateTaggingFunctor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x3a66ea0e__iStateTaggingFunctor) == 0x8, "_A0x3a66ea0e__iStateTaggingFunctor layout");

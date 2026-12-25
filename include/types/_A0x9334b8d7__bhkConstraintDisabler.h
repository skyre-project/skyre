// ?A0x9334b8d7::bhkConstraintDisabler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpConstraintListener.h"

struct _A0x9334b8d7__bhkConstraintDisabler;

struct _A0x9334b8d7__bhkConstraintDisabler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(_A0x9334b8d7__bhkConstraintDisabler_vtbl) == 0x38, "_A0x9334b8d7__bhkConstraintDisabler vtable");

struct _A0x9334b8d7__bhkConstraintDisabler : public hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9334b8d7__bhkConstraintDisabler(); // slot 000
    virtual void constraintAddedCallback(hkpConstraintInstance* constraint) override; // slot 001  retail: sub_141090ff0

    // flat union member was: const _A0x9334b8d7__bhkConstraintDisabler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x9334b8d7__bhkConstraintDisabler) == 0x8, "_A0x9334b8d7__bhkConstraintDisabler layout");

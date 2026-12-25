// PerkEntryVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PerkEntryVisitor;

struct PerkEntryVisitor_vtbl {
    /* 000 */ void* Visit;
};
static_assert(sizeof(PerkEntryVisitor_vtbl) == 0x8, "PerkEntryVisitor vtable");

struct PerkEntryVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PerkEntryVisitor();                 // slot 000

    // flat union member was: const PerkEntryVisitor_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(PerkEntryVisitor) == 0x8, "PerkEntryVisitor layout");

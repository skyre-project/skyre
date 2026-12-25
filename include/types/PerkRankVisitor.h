// PerkRankVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PerkRankVisitor;

struct PerkRankVisitor_vtbl {
    /* 000 */ bool (*operator_)(PerkRankVisitor* self);
};
static_assert(sizeof(PerkRankVisitor_vtbl) == 0x8, "PerkRankVisitor vtable");

struct PerkRankVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PerkRankVisitor();                  // slot 000

    // flat union member was: const PerkRankVisitor_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(PerkRankVisitor) == 0x8, "PerkRankVisitor layout");

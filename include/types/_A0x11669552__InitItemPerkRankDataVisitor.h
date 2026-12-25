// ?A0x11669552::InitItemPerkRankDataVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: PerkRankVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PerkRankVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PerkRankVisitor.h"

struct _A0x11669552__InitItemPerkRankDataVisitor;

struct _A0x11669552__InitItemPerkRankDataVisitor_vtbl {
    /* 000 */ bool (*operator_)(_A0x11669552__InitItemPerkRankDataVisitor* self);
};
static_assert(sizeof(_A0x11669552__InitItemPerkRankDataVisitor_vtbl) == 0x8, "_A0x11669552__InitItemPerkRankDataVisitor vtable");

struct _A0x11669552__InitItemPerkRankDataVisitor : public PerkRankVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x11669552__InitItemPerkRankDataVisitor(); // slot 000

    // flat union member was: const _A0x11669552__InitItemPerkRankDataVisitor_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08
};

static_assert(sizeof(_A0x11669552__InitItemPerkRankDataVisitor) == 0x10, "_A0x11669552__InitItemPerkRankDataVisitor layout");
static_assert(offsetof(_A0x11669552__InitItemPerkRankDataVisitor, unk08) == 0x08, "_A0x11669552__InitItemPerkRankDataVisitor layout");

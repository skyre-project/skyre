// ?A0xf43600f6::CastAliasSpellVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: TESObjectREFRDef__IAliasFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFRDef__IAliasFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectREFRDef__IAliasFunctor.h"

struct _A0xf43600f6__CastAliasSpellVisitor;

struct _A0xf43600f6__CastAliasSpellVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0xf43600f6__CastAliasSpellVisitor_vtbl) == 0x10, "_A0xf43600f6__CastAliasSpellVisitor vtable");

struct _A0xf43600f6__CastAliasSpellVisitor : public TESObjectREFRDef__IAliasFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf43600f6__CastAliasSpellVisitor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1406da6d0

    // flat union member was: const _A0xf43600f6__CastAliasSpellVisitor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xf43600f6__CastAliasSpellVisitor) == 0x10, "_A0xf43600f6__CastAliasSpellVisitor layout");
static_assert(offsetof(_A0xf43600f6__CastAliasSpellVisitor, unk08) == 0x08, "_A0xf43600f6__CastAliasSpellVisitor layout");

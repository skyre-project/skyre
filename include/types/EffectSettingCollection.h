// EffectSettingCollection -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct EffectSettingCollection;

struct EffectSettingCollection_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(EffectSettingCollection_vtbl) == 0x8, "EffectSettingCollection vtable");

struct EffectSettingCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EffectSettingCollection();          // slot 000

    // flat union member was: const EffectSettingCollection_vtbl* vtbl;     // classhdr: vtable access

};

static_assert(sizeof(EffectSettingCollection) == 0x8, "EffectSettingCollection layout");

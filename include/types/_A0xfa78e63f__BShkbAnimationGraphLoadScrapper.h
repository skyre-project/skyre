// ?A0xfa78e63f::BShkbAnimationGraphLoadScrapper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSAnimationGraphLoadScrapper at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAnimationGraphLoadScrapper=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAnimationGraphLoadScrapper.h"

struct _A0xfa78e63f__BShkbAnimationGraphLoadScrapper;

struct _A0xfa78e63f__BShkbAnimationGraphLoadScrapper_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ScrapLoadDataImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0xfa78e63f__BShkbAnimationGraphLoadScrapper_vtbl) == 0x10, "_A0xfa78e63f__BShkbAnimationGraphLoadScrapper vtable");

struct _A0xfa78e63f__BShkbAnimationGraphLoadScrapper : public BSAnimationGraphLoadScrapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfa78e63f__BShkbAnimationGraphLoadScrapper(); // slot 000
    virtual void ScrapLoadDataImpl() override;          // slot 001  retail: sub_140bc9730

    // flat union member was: const _A0xfa78e63f__BShkbAnimationGraphLoadScrapper_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xfa78e63f__BShkbAnimationGraphLoadScrapper) == 0x8, "_A0xfa78e63f__BShkbAnimationGraphLoadScrapper layout");

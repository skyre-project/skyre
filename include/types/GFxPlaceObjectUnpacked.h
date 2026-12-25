// GFxPlaceObjectUnpacked -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2df90: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GFxPlaceObjectUnpacked (matched by code and call graph), none of another class;
// fields as its 29-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxPlaceObjectUnpacked;

struct GFxPlaceObjectUnpacked_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxPlaceObjectUnpacked* self, unsigned int flags);
};
static_assert(sizeof(GFxPlaceObjectUnpacked_vtbl) == 0x8, "GFxPlaceObjectUnpacked vtable");

struct GFxPlaceObjectUnpacked {
    union {
    void* __vftable;                          // 00
    const GFxPlaceObjectUnpacked_vtbl* vtbl;
    };
    void* Pos_Filters;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
};

static_assert(sizeof(GFxPlaceObjectUnpacked) == 0x10, "GFxPlaceObjectUnpacked layout");
static_assert(offsetof(GFxPlaceObjectUnpacked, __vftable) == 0x00, "GFxPlaceObjectUnpacked layout");
static_assert(offsetof(GFxPlaceObjectUnpacked, Pos_Filters) == 0x08, "GFxPlaceObjectUnpacked layout");

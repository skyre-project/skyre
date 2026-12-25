// GFxConstShapeNoStyles -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3e130: 2 of 19 slots are functions the Scaleform code matches (matched by code and call graph) to GFxConstShapeNoStyles's vftable slots (??_7GFxConstShapeNoStyles@@6B@), 2 of them GFxConstShapeNoStyles's own methods, 0 conflicts;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxConstShapeNoStyles;

struct GFxConstShapeNoStyles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxConstShapeNoStyles* self, unsigned int flags);
};
static_assert(sizeof(GFxConstShapeNoStyles_vtbl) == 0x8, "GFxConstShapeNoStyles vtable");

struct GFxConstShapeNoStyles {
    union {
    void* __vftable;                          // 00
    const GFxConstShapeNoStyles_vtbl* vtbl;
    };
    unsigned char _pad_8[0x38];
    void* pPaths;                             // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
};

static_assert(sizeof(GFxConstShapeNoStyles) == 0x48, "GFxConstShapeNoStyles layout");
static_assert(offsetof(GFxConstShapeNoStyles, __vftable) == 0x00, "GFxConstShapeNoStyles layout");
static_assert(offsetof(GFxConstShapeNoStyles, pPaths) == 0x40, "GFxConstShapeNoStyles layout");

// GFxLoadProcess__GFxLogBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c300: stored by GFxLoadProcess::~GFxLoadProcess (constructor / destructor of that class by matching code) and by no unrelated class; 2 slots, as many as the library's GFxLoadProcess table of its base at +0x20;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadProcess__GFxLogBase;

struct GFxLoadProcess__GFxLogBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GFxLoadProcess__GFxLogBase_vtbl) == 0x10, "GFxLoadProcess__GFxLogBase vtable");

struct GFxLoadProcess__GFxLogBase {
    union {
    void* __vftable;                          // 00
    const GFxLoadProcess__GFxLogBase_vtbl* vtbl;
    };
};

static_assert(sizeof(GFxLoadProcess__GFxLogBase) == 0x8, "GFxLoadProcess__GFxLogBase layout");
static_assert(offsetof(GFxLoadProcess__GFxLogBase, __vftable) == 0x00, "GFxLoadProcess__GFxLogBase layout");

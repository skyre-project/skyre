// GFxASCharacter__GFxLogBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2a1c0: stored by GFxASCharacter::GFxASCharacter, GFxASCharacter::~GFxASCharacter (constructor / destructor of that class by matching code) and by no unrelated class; 2 slots, as many as the library's GFxASCharacter table of its base at +0x18;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter__GFxLogBase;

struct GFxASCharacter__GFxLogBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GFxASCharacter__GFxLogBase_vtbl) == 0x10, "GFxASCharacter__GFxLogBase vtable");

struct GFxASCharacter__GFxLogBase {
    union {
    void* __vftable;                          // 00
    const GFxASCharacter__GFxLogBase_vtbl* vtbl;
    };
};

static_assert(sizeof(GFxASCharacter__GFxLogBase) == 0x8, "GFxASCharacter__GFxLogBase layout");
static_assert(offsetof(GFxASCharacter__GFxLogBase, __vftable) == 0x00, "GFxASCharacter__GFxLogBase layout");

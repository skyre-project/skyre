// GVClass_141a23598 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a23598 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a291c8=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a291c8.h"

struct GVClass_141a23598;

struct GVClass_141a23598_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a23598_vtbl) == 0x18, "GVClass_141a23598 vtable");

struct GVClass_141a23598 : public GVClass_141a291c8 {
};

static_assert(sizeof(GVClass_141a23598) == 0x18, "GVClass_141a23598 layout");

// GVClass_141a3bdf8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3bdf8 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2aa70=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2aa70.h"

struct GVClass_141a3bdf8;

struct GVClass_141a3bdf8_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a3bdf8_vtbl) == 0x10, "GVClass_141a3bdf8 vtable");

struct GVClass_141a3bdf8 : public GVClass_141a2aa70 {
};

static_assert(sizeof(GVClass_141a3bdf8) == 0x30, "GVClass_141a3bdf8 layout");

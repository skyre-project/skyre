// GVClass_141a2dd80 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2dd80 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2aa70=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2aa70.h"

struct GVClass_141a2dd80;

struct GVClass_141a2dd80_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a2dd80_vtbl) == 0x18, "GVClass_141a2dd80 vtable");

struct GVClass_141a2dd80 : public GVClass_141a2aa70 {
};

static_assert(sizeof(GVClass_141a2dd80) == 0x30, "GVClass_141a2dd80 layout");

// GVClass_141a3c288 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3c288 is stored in;
// fields as its 7-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GFxImageResource=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxImageResource.h"

struct GVClass_141a3c288;

struct GVClass_141a3c288_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(GVClass_141a3c288_vtbl) == 0x38, "GVClass_141a3c288 vtable");

struct GVClass_141a3c288 : public GFxImageResource {
};

static_assert(sizeof(GVClass_141a3c288) == 0x38, "GVClass_141a3c288 layout");

// GVClass_141a2d440 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2d440 is stored in;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GWaitable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GWaitable.h"

struct GVClass_141a2d440;

struct GVClass_141a2d440_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GVClass_141a2d440_vtbl) == 0x28, "GVClass_141a2d440 vtable");

struct GVClass_141a2d440 : public GWaitable {
    void* acquireInterface;                   // 18  // src: GUESS (confidence: medium) (embedded second base used to acquire the waitable)
    void* unk20;                              // 20
};

static_assert(sizeof(GVClass_141a2d440) == 0x28, "GVClass_141a2d440 layout");
static_assert(offsetof(GVClass_141a2d440, acquireInterface) == 0x18, "GVClass_141a2d440 layout");
static_assert(offsetof(GVClass_141a2d440, unk20) == 0x20, "GVClass_141a2d440 layout");

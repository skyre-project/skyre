// GWaitable -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d3a8: stored by GWaitable::GWaitable, GWaitable::~GWaitable (constructor / destructor of that class by matching code) and by no unrelated class; 3 slots, as many as the library's GWaitable table;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GWaitable__HandlerArray;
struct GWaitable;

struct GWaitable_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GWaitable_vtbl) == 0x18, "GWaitable vtable");

struct GWaitable {
    union {
    void* __vftable;                          // 00
    const GWaitable_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GWaitable__HandlerArray* pHandlers;       // 10  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GWaitable) == 0x18, "GWaitable layout");
static_assert(offsetof(GWaitable, __vftable) == 0x00, "GWaitable layout");
static_assert(offsetof(GWaitable, RefCount) == 0x08, "GWaitable layout");
static_assert(offsetof(GWaitable, pHandlers) == 0x10, "GWaitable layout");

// GFxResourceLib -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27a10: stored by GFxResourceLib::~GFxResourceLib (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxResourceLib table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceWeakLib;
struct GFxResourceLib;

struct GFxResourceLib_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxResourceLib_vtbl) == 0x8, "GFxResourceLib vtable");

struct GFxResourceLib {
    union {
    void* __vftable;                          // 00
    const GFxResourceLib_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxResourceWeakLib* pWeakLib;             // 10  // src: SCALEFORM_SDK (type)
    void* PinSet;                             // 18
    bool DebugFlag;                           // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(GFxResourceLib) == 0x28, "GFxResourceLib layout");
static_assert(offsetof(GFxResourceLib, __vftable) == 0x00, "GFxResourceLib layout");
static_assert(offsetof(GFxResourceLib, RefCount) == 0x08, "GFxResourceLib layout");
static_assert(offsetof(GFxResourceLib, pWeakLib) == 0x10, "GFxResourceLib layout");
static_assert(offsetof(GFxResourceLib, PinSet) == 0x18, "GFxResourceLib layout");
static_assert(offsetof(GFxResourceLib, DebugFlag) == 0x20, "GFxResourceLib layout");

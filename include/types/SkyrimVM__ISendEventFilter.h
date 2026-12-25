// SkyrimVM::ISendEventFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SkyrimVM__ISendEventFilter;

struct SkyrimVM__ISendEventFilter_vtbl {
    /* 000 */ void* ObjectPasses;  // src: LE_MAP
};
static_assert(sizeof(SkyrimVM__ISendEventFilter_vtbl) == 0x8, "SkyrimVM__ISendEventFilter vtable");

struct SkyrimVM__ISendEventFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM__ISendEventFilter();       // slot 000

    // flat union member was: const SkyrimVM__ISendEventFilter_vtbl* vtbl;  // classhdr: vtable access

};

static_assert(sizeof(SkyrimVM__ISendEventFilter) == 0x8, "SkyrimVM__ISendEventFilter layout");

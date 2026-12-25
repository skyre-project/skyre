// ?A0x27f66fde::ReverbModCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct _A0x27f66fde__ReverbModCallback;

struct _A0x27f66fde__ReverbModCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(_A0x27f66fde__ReverbModCallback_vtbl) == 0x18, "_A0x27f66fde__ReverbModCallback vtable");

struct _A0x27f66fde__ReverbModCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x27f66fde__ReverbModCallback();  // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const _A0x27f66fde__ReverbModCallback_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x27f66fde__ReverbModCallback) == 0x8, "_A0x27f66fde__ReverbModCallback layout");

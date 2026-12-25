// ?A0x5fbdcd4e::ZLibCompression -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: _A0x5fbdcd4e__Compression at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at _A0x5fbdcd4e__Compression=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_A0x5fbdcd4e__Compression.h"

struct _A0x5fbdcd4e__ZLibCompression;

struct _A0x5fbdcd4e__ZLibCompression_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(_A0x5fbdcd4e__ZLibCompression_vtbl) == 0x20, "_A0x5fbdcd4e__ZLibCompression vtable");

struct _A0x5fbdcd4e__ZLibCompression : public _A0x5fbdcd4e__Compression {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x5fbdcd4e__ZLibCompression();    // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14159bba0
    virtual void vf2() override;                        // slot 002  retail: sub_14159ba60
    virtual void vf3() override;                        // slot 003  retail: sub_14159bb20

    // flat union member was: const _A0x5fbdcd4e__ZLibCompression_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x5fbdcd4e__ZLibCompression) == 0x8, "_A0x5fbdcd4e__ZLibCompression layout");

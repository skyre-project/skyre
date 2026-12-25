// ?A0x5fbdcd4e::Compression -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct _A0x5fbdcd4e__Compression;

struct _A0x5fbdcd4e__Compression_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(_A0x5fbdcd4e__Compression_vtbl) == 0x20, "_A0x5fbdcd4e__Compression vtable");

struct _A0x5fbdcd4e__Compression {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x5fbdcd4e__Compression();        // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown

    // flat union member was: const _A0x5fbdcd4e__Compression_vtbl* vtbl;   // classhdr: vtable access

};

static_assert(sizeof(_A0x5fbdcd4e__Compression) == 0x8, "_A0x5fbdcd4e__Compression layout");

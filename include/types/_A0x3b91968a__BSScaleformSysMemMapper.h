// ?A0x3b91968a::BSScaleformSysMemMapper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct _A0x3b91968a__BSScaleformSysMemMapper;

struct _A0x3b91968a__BSScaleformSysMemMapper_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ReserveAddrSpace;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* UnmapPages;
    /* 005 */ void* vf5;
};
static_assert(sizeof(_A0x3b91968a__BSScaleformSysMemMapper_vtbl) == 0x30, "_A0x3b91968a__BSScaleformSysMemMapper vtable");

struct _A0x3b91968a__BSScaleformSysMemMapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3b91968a__BSScaleformSysMemMapper(); // slot 000
    virtual void ReserveAddrSpace();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void UnmapPages();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown

    // flat union member was: const _A0x3b91968a__BSScaleformSysMemMapper_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x3b91968a__BSScaleformSysMemMapper) == 0x8, "_A0x3b91968a__BSScaleformSysMemMapper layout");

// BSResource::ArchiveFoundStreamCB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__ArchiveFoundStreamCB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__ArchiveFoundStreamCB;

struct BSResource__ArchiveFoundStreamCB_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(BSResource__ArchiveFoundStreamCB_vtbl) == 0x10, "BSResource__ArchiveFoundStreamCB vtable");

struct BSResource__ArchiveFoundStreamCB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__ArchiveFoundStreamCB(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const BSResource__ArchiveFoundStreamCB_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ArchiveFoundStreamCB();            // sub_1409ed7c0
    SKD_METHOD BSResource__ArchiveFoundStreamCB* Destruct_1409f0520(unsigned flags); // sub_1409f0520
};

static_assert(sizeof(BSResource__ArchiveFoundStreamCB) == 0x8, "BSResource__ArchiveFoundStreamCB layout");

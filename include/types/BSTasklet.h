// BSTasklet -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTasklet.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTasklet;

struct BSTasklet_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSTasklet_vtbl) == 0x8, "BSTasklet vtable");

struct BSTasklet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTasklet();                        // slot 000

    // flat union member was: const BSTasklet_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTasklet* DeletingDtor(unsigned int flag /* src: GUESS (high) */);       // sub_1403fb630
};

static_assert(sizeof(BSTasklet) == 0x8, "BSTasklet layout");

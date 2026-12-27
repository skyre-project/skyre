// BSAnimationGraphLoadScrapper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BSAnimationGraphLoadScrapper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAnimationGraphLoadScrapper;

struct BSAnimationGraphLoadScrapper_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ScrapLoadDataImpl;  // src: LE_MAP
};
static_assert(sizeof(BSAnimationGraphLoadScrapper_vtbl) == 0x10, "BSAnimationGraphLoadScrapper vtable");

struct BSAnimationGraphLoadScrapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimationGraphLoadScrapper();     // slot 000
    virtual void ScrapLoadDataImpl();                   // slot 001  signature unknown

    // flat union member was: const BSAnimationGraphLoadScrapper_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAnimationGraphLoadScrapper* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140bc97b0
};

static_assert(sizeof(BSAnimationGraphLoadScrapper) == 0x8, "BSAnimationGraphLoadScrapper layout");

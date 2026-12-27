// BSAttachTechniques::BSAttachTechnique -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAttachTechniques__BSAttachTechnique.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAttachTechniques__BSAttachTechnique;

struct BSAttachTechniques__BSAttachTechnique_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Attach;  // src: LE_MAP
    /* 002 */ void* Detach;  // src: LE_MAP
    /* 003 */ void* Init;  // src: LE_MAP
};
static_assert(sizeof(BSAttachTechniques__BSAttachTechnique_vtbl) == 0x20, "BSAttachTechniques__BSAttachTechnique vtable");

struct BSAttachTechniques__BSAttachTechnique {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAttachTechniques__BSAttachTechnique(); // slot 000
    virtual void Attach();                              // slot 001  signature unknown
    virtual void Detach();                              // slot 002  signature unknown
    virtual void Init();                                // slot 003  signature unknown

    // flat union member was: const BSAttachTechniques__BSAttachTechnique_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAttachTechniques__BSAttachTechnique* Destruct_1401f7e20(unsigned int flags /* src: GUESS (medium) */); // sub_1401f7e20
};

static_assert(sizeof(BSAttachTechniques__BSAttachTechnique) == 0x8, "BSAttachTechniques__BSAttachTechnique layout");

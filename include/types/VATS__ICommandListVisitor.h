// VATS::ICommandListVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VATS__ICommandListVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct VATS__ICommandListVisitor;

struct VATS__ICommandListVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(VATS__ICommandListVisitor_vtbl) == 0x10, "VATS__ICommandListVisitor vtable");

struct VATS__ICommandListVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VATS__ICommandListVisitor();        // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const VATS__ICommandListVisitor_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD VATS__ICommandListVisitor* Destruct_140809540(char freeFlags /* src: GUESS (medium) */); // sub_140809540
};

static_assert(sizeof(VATS__ICommandListVisitor) == 0x8, "VATS__ICommandListVisitor layout");

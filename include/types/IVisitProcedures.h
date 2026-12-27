// IVisitProcedures -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IVisitProcedures.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IVisitProcedures;

struct IVisitProcedures_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(IVisitProcedures_vtbl) == 0x10, "IVisitProcedures vtable");

struct IVisitProcedures {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IVisitProcedures();                 // slot 000
    virtual void Visit();                               // slot 001  signature unknown

    // flat union member was: const IVisitProcedures_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IVisitProcedures* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403405f0
};

static_assert(sizeof(IVisitProcedures) == 0x8, "IVisitProcedures layout");

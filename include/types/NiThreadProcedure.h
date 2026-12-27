// NiThreadProcedure -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiThreadProcedure.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiThreadProcedure;

struct NiThreadProcedure_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(NiThreadProcedure_vtbl) == 0x10, "NiThreadProcedure vtable");

struct NiThreadProcedure {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiThreadProcedure();                // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const NiThreadProcedure_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiThreadProcedure* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14156a740
};

static_assert(sizeof(NiThreadProcedure) == 0x8, "NiThreadProcedure layout");

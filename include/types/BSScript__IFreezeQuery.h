// BSScript::IFreezeQuery -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IFreezeQuery.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IFreezeQuery;

struct BSScript__IFreezeQuery_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IFreezeQuery* self, unsigned int flags);
    /* 001 */ void* vf1;
};
static_assert(sizeof(BSScript__IFreezeQuery_vtbl) == 0x10, "BSScript__IFreezeQuery vtable");

struct BSScript__IFreezeQuery {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IFreezeQuery();           // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const BSScript__IFreezeQuery_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IFreezeQuery* Destruct_1409f0800(unsigned int flags /* src: GUESS (low) */); // sub_1409f0800
};

static_assert(sizeof(BSScript__IFreezeQuery) == 0x8, "BSScript__IFreezeQuery layout");

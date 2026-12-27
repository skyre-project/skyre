// IStringForwarder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IStringForwarder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IStringForwarder;

struct IStringForwarder_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Forward;  // src: LE_MAP
};
static_assert(sizeof(IStringForwarder_vtbl) == 0x10, "IStringForwarder vtable");

struct IStringForwarder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IStringForwarder();                 // slot 000
    virtual void Forward();                             // slot 001  signature unknown

    // flat union member was: const IStringForwarder_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IStringForwarder* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14090d050
};

static_assert(sizeof(IStringForwarder) == 0x8, "IStringForwarder layout");

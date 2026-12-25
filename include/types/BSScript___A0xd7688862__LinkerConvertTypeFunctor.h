// BSScript::?A0xd7688862::LinkerConvertTypeFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript___A0xd7688862__LinkerConvertTypeFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript___A0xd7688862__LinkerConvertTypeFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript___A0xd7688862__LinkerConvertTypeFunctor(); // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript___A0xd7688862__LinkerConvertTypeFunctor* sub_1414e3e00(unsigned char flags /* src: GUESS (medium) */); // sub_1414e3e00
};

static_assert(sizeof(BSScript___A0xd7688862__LinkerConvertTypeFunctor) == 0x8, "BSScript___A0xd7688862__LinkerConvertTypeFunctor layout");

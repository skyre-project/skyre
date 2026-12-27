// BSThreadEvent::?A0x939fb6bb::Source -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSThreadEvent___A0x939fb6bb__Source.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSThreadEvent___A0x939fb6bb__Source {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSThreadEvent___A0x939fb6bb__Source(); // slot 000 (no vtable struct)

    clib::BSTArray<void> unk08;               // 08  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSThreadEvent___A0x939fb6bb__Source* sub_140ceb620(unsigned int flags /* src: GUESS (high) */); // sub_140ceb620
};

static_assert(sizeof(BSThreadEvent___A0x939fb6bb__Source) == 0x20, "BSThreadEvent___A0x939fb6bb__Source layout");
static_assert(offsetof(BSThreadEvent___A0x939fb6bb__Source, unk08) == 0x08, "BSThreadEvent___A0x939fb6bb__Source layout");

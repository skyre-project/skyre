// Reset3DMobIterator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/Reset3DMobIterator.cpp;
// keep it in step with the class file.
// REAL BASES: MobIterOperator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MobIterOperator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MobIterOperator.h"


struct Reset3DMobIterator : public MobIterOperator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Reset3DMobIterator* DeletingDtor(unsigned int flags);       // sub_1403b0760
};

static_assert(sizeof(Reset3DMobIterator) == 0x10, "Reset3DMobIterator layout");
static_assert(offsetof(Reset3DMobIterator, processType) == 0x00, "Reset3DMobIterator layout");
static_assert(offsetof(Reset3DMobIterator, type) == 0x08, "Reset3DMobIterator layout");

// MovementSelectIdleUtils::SelectFirstIdleFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementSelectIdleUtils__SelectFirstIdleFilter.cpp;
// keep it in step with the class file.
// REAL BASES: ISelectIdleFilter at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<MovementSelectIdleUtils::SelectFirstIdleFilter>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ISelectIdleFilter=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ISelectIdleFilter.h"
#include "types/BSTSingletonImplicit.h"

struct MovementSelectIdleUtils__SelectFirstIdleFilter;

struct MovementSelectIdleUtils__SelectFirstIdleFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Call;  // src: FO4_PDB
};
static_assert(sizeof(MovementSelectIdleUtils__SelectFirstIdleFilter_vtbl) == 0x10, "MovementSelectIdleUtils__SelectFirstIdleFilter vtable");

struct MovementSelectIdleUtils__SelectFirstIdleFilter : public ISelectIdleFilter, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementSelectIdleUtils__SelectFirstIdleFilter(); // slot 000
    virtual void* Call(void* a2) override;              // slot 001  retail: sub_141234bb0

    // flat union member was: const MovementSelectIdleUtils__SelectFirstIdleFilter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementSelectIdleUtils__SelectFirstIdleFilter* Destruct_1411d2e70(unsigned int flags); // sub_1411d2e70
};

static_assert(sizeof(MovementSelectIdleUtils__SelectFirstIdleFilter) == 0x8, "MovementSelectIdleUtils__SelectFirstIdleFilter layout");

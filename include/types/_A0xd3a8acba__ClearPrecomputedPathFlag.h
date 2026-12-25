// ?A0xd3a8acba::ClearPrecomputedPathFlag -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSNavmeshInfoMap__IVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNavmeshInfoMap__IVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNavmeshInfoMap__IVisitor.h"

struct _A0xd3a8acba__ClearPrecomputedPathFlag;

struct _A0xd3a8acba__ClearPrecomputedPathFlag_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xd3a8acba__ClearPrecomputedPathFlag* self, unsigned int flags);
    /* 001 */ void* vf1;
};
static_assert(sizeof(_A0xd3a8acba__ClearPrecomputedPathFlag_vtbl) == 0x10, "_A0xd3a8acba__ClearPrecomputedPathFlag vtable");

struct _A0xd3a8acba__ClearPrecomputedPathFlag : public BSNavmeshInfoMap__IVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xd3a8acba__ClearPrecomputedPathFlag(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404c82a0

    // flat union member was: const _A0xd3a8acba__ClearPrecomputedPathFlag_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xd3a8acba__ClearPrecomputedPathFlag) == 0x8, "_A0xd3a8acba__ClearPrecomputedPathFlag layout");

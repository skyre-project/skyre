// ?A0x5c8159ce::GetMiscStatInfoFunc -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MiscStatManager__IMiscStatVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MiscStatManager__IMiscStatVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MiscStatManager__IMiscStatVisitor.h"

struct _A0x5c8159ce__GetMiscStatInfoFunc;

struct _A0x5c8159ce__GetMiscStatInfoFunc_vtbl {
    /* 000 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(_A0x5c8159ce__GetMiscStatInfoFunc_vtbl) == 0x8, "_A0x5c8159ce__GetMiscStatInfoFunc vtable");

struct _A0x5c8159ce__GetMiscStatInfoFunc : public MiscStatManager__IMiscStatVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x5c8159ce__GetMiscStatInfoFunc(); // slot 000

    // flat union member was: const _A0x5c8159ce__GetMiscStatInfoFunc_vtbl* vtbl; // classhdr: vtable access

    void* statListOwner;                      // 08  // src: GUESS (confidence: low) (object holding the script array the stats are appended to)
};

static_assert(sizeof(_A0x5c8159ce__GetMiscStatInfoFunc) == 0x10, "_A0x5c8159ce__GetMiscStatInfoFunc layout");
static_assert(offsetof(_A0x5c8159ce__GetMiscStatInfoFunc, statListOwner) == 0x08, "_A0x5c8159ce__GetMiscStatInfoFunc layout");

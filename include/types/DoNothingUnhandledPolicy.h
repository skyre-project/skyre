// DoNothingUnhandledPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/DoNothingUnhandledPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct DoNothingUnhandledPolicy;

struct DoNothingUnhandledPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DoNothingUnhandledPolicy* self, unsigned int flags);
};
static_assert(sizeof(DoNothingUnhandledPolicy_vtbl) == 0x8, "DoNothingUnhandledPolicy vtable");

struct DoNothingUnhandledPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DoNothingUnhandledPolicy();         // slot 000

    // flat union member was: const DoNothingUnhandledPolicy_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DoNothingUnhandledPolicy* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1407c82c0
};

static_assert(sizeof(DoNothingUnhandledPolicy) == 0x8, "DoNothingUnhandledPolicy layout");

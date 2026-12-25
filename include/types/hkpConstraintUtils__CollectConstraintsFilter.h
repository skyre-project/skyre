// hkpConstraintUtils::CollectConstraintsFilter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpConstraintUtils__CollectConstraintsFilter;

struct hkpConstraintUtils__CollectConstraintsFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintUtils__CollectConstraintsFilter* self, unsigned int flags);
    /* 001 */ void* collectConstraint;
};
static_assert(sizeof(hkpConstraintUtils__CollectConstraintsFilter_vtbl) == 0x10, "hkpConstraintUtils__CollectConstraintsFilter vtable");

struct hkpConstraintUtils__CollectConstraintsFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintUtils__CollectConstraintsFilter(); // slot 000
    virtual void collectConstraint();                   // slot 001  signature unknown

    // flat union member was: const hkpConstraintUtils__CollectConstraintsFilter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpConstraintUtils__CollectConstraintsFilter) == 0x8, "hkpConstraintUtils__CollectConstraintsFilter layout");

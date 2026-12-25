// hkpEaseConstraintsAction::CollectSupportedConstraints -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintUtils__CollectConstraintsFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintUtils__CollectConstraintsFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConstraintUtils__CollectConstraintsFilter.h"

struct hkpEaseConstraintsAction__CollectSupportedConstraints;

struct hkpEaseConstraintsAction__CollectSupportedConstraints_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEaseConstraintsAction__CollectSupportedConstraints* self, unsigned int flags);
    /* 001 */ void* collectConstraint;
};
static_assert(sizeof(hkpEaseConstraintsAction__CollectSupportedConstraints_vtbl) == 0x10, "hkpEaseConstraintsAction__CollectSupportedConstraints vtable");

struct hkpEaseConstraintsAction__CollectSupportedConstraints : public hkpConstraintUtils__CollectConstraintsFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEaseConstraintsAction__CollectSupportedConstraints(); // slot 000
    virtual void collectConstraint() override;          // slot 001  retail: sub_140c41610

    // flat union member was: const hkpEaseConstraintsAction__CollectSupportedConstraints_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpEaseConstraintsAction__CollectSupportedConstraints) == 0x8, "hkpEaseConstraintsAction__CollectSupportedConstraints layout");

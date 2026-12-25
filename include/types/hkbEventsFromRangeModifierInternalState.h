// hkbEventsFromRangeModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e380), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbEventsFromRangeModifierInternalState;

struct hkbEventsFromRangeModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventsFromRangeModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventsFromRangeModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventsFromRangeModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEventsFromRangeModifierInternalState_vtbl) == 0x18, "hkbEventsFromRangeModifierInternalState vtable");

struct hkbEventsFromRangeModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventsFromRangeModifierInternalState(); // slot 000

    // flat union member was: const hkbEventsFromRangeModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<bool> wasActiveInPreviousFrame; // 10
};

static_assert(sizeof(hkbEventsFromRangeModifierInternalState) == 0x20, "hkbEventsFromRangeModifierInternalState layout");
static_assert(offsetof(hkbEventsFromRangeModifierInternalState, memSizeAndFlags) == 0x08, "hkbEventsFromRangeModifierInternalState layout");
static_assert(offsetof(hkbEventsFromRangeModifierInternalState, referenceCount) == 0x0A, "hkbEventsFromRangeModifierInternalState layout");
static_assert(offsetof(hkbEventsFromRangeModifierInternalState, wasActiveInPreviousFrame) == 0x10, "hkbEventsFromRangeModifierInternalState layout");

// hkbEventDrivenModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e1b0), bases from its RTTI.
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

struct hkbEventDrivenModifierInternalState;

struct hkbEventDrivenModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventDrivenModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventDrivenModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventDrivenModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEventDrivenModifierInternalState_vtbl) == 0x18, "hkbEventDrivenModifierInternalState vtable");

struct hkbEventDrivenModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventDrivenModifierInternalState(); // slot 000

    // flat union member was: const hkbEventDrivenModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    bool isActive;                            // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkbEventDrivenModifierInternalState) == 0x18, "hkbEventDrivenModifierInternalState layout");
static_assert(offsetof(hkbEventDrivenModifierInternalState, memSizeAndFlags) == 0x08, "hkbEventDrivenModifierInternalState layout");
static_assert(offsetof(hkbEventDrivenModifierInternalState, referenceCount) == 0x0A, "hkbEventDrivenModifierInternalState layout");
static_assert(offsetof(hkbEventDrivenModifierInternalState, isActive) == 0x10, "hkbEventDrivenModifierInternalState layout");

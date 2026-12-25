// hkbDelayedModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325dd10), bases from its RTTI.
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

struct hkbDelayedModifierInternalState;

struct hkbDelayedModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDelayedModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDelayedModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbDelayedModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbDelayedModifierInternalState_vtbl) == 0x18, "hkbDelayedModifierInternalState vtable");

struct hkbDelayedModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDelayedModifierInternalState();  // slot 000

    // flat union member was: const hkbDelayedModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    float secondsElapsed;                     // 10
    bool isActive;                            // 14
    unsigned char _pad_15[0x3];
};

static_assert(sizeof(hkbDelayedModifierInternalState) == 0x18, "hkbDelayedModifierInternalState layout");
static_assert(offsetof(hkbDelayedModifierInternalState, memSizeAndFlags) == 0x08, "hkbDelayedModifierInternalState layout");
static_assert(offsetof(hkbDelayedModifierInternalState, referenceCount) == 0x0A, "hkbDelayedModifierInternalState layout");
static_assert(offsetof(hkbDelayedModifierInternalState, secondsElapsed) == 0x10, "hkbDelayedModifierInternalState layout");
static_assert(offsetof(hkbDelayedModifierInternalState, isActive) == 0x14, "hkbDelayedModifierInternalState layout");

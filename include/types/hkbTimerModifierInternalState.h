// hkbTimerModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f4f0), bases from its RTTI.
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

struct hkbTimerModifierInternalState;

struct hkbTimerModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTimerModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTimerModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbTimerModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbTimerModifierInternalState_vtbl) == 0x18, "hkbTimerModifierInternalState vtable");

struct hkbTimerModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTimerModifierInternalState();    // slot 000

    // flat union member was: const hkbTimerModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    float secondsElapsed;                     // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkbTimerModifierInternalState) == 0x18, "hkbTimerModifierInternalState layout");
static_assert(offsetof(hkbTimerModifierInternalState, memSizeAndFlags) == 0x08, "hkbTimerModifierInternalState layout");
static_assert(offsetof(hkbTimerModifierInternalState, referenceCount) == 0x0A, "hkbTimerModifierInternalState layout");
static_assert(offsetof(hkbTimerModifierInternalState, secondsElapsed) == 0x10, "hkbTimerModifierInternalState layout");

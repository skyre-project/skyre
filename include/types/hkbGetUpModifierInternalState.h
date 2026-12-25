// hkbGetUpModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e790), bases from its RTTI.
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

struct hkbGetUpModifierInternalState;

struct hkbGetUpModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGetUpModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGetUpModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbGetUpModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbGetUpModifierInternalState_vtbl) == 0x18, "hkbGetUpModifierInternalState vtable");

struct hkbGetUpModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGetUpModifierInternalState();    // slot 000

    // flat union member was: const hkbGetUpModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    float timeSinceBegin;                     // 10
    float timeStep;                           // 14
    bool initNextModify;                      // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkbGetUpModifierInternalState) == 0x20, "hkbGetUpModifierInternalState layout");
static_assert(offsetof(hkbGetUpModifierInternalState, memSizeAndFlags) == 0x08, "hkbGetUpModifierInternalState layout");
static_assert(offsetof(hkbGetUpModifierInternalState, referenceCount) == 0x0A, "hkbGetUpModifierInternalState layout");
static_assert(offsetof(hkbGetUpModifierInternalState, timeSinceBegin) == 0x10, "hkbGetUpModifierInternalState layout");
static_assert(offsetof(hkbGetUpModifierInternalState, timeStep) == 0x14, "hkbGetUpModifierInternalState layout");
static_assert(offsetof(hkbGetUpModifierInternalState, initNextModify) == 0x18, "hkbGetUpModifierInternalState layout");

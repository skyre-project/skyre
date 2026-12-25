// hkbLookAtModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ec00), bases from its RTTI.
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

struct hkbLookAtModifierInternalState;

struct hkbLookAtModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbLookAtModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbLookAtModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbLookAtModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbLookAtModifierInternalState_vtbl) == 0x18, "hkbLookAtModifierInternalState vtable");

struct hkbLookAtModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbLookAtModifierInternalState();   // slot 000

    // flat union member was: const hkbLookAtModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f lookAtLastTargetWS;      // 10
    float lookAtWeight;                       // 20
    bool isTargetInsideLimitCone;             // 24
    unsigned char _pad_25[0xB];
};

static_assert(sizeof(hkbLookAtModifierInternalState) == 0x30, "hkbLookAtModifierInternalState layout");
static_assert(offsetof(hkbLookAtModifierInternalState, memSizeAndFlags) == 0x08, "hkbLookAtModifierInternalState layout");
static_assert(offsetof(hkbLookAtModifierInternalState, referenceCount) == 0x0A, "hkbLookAtModifierInternalState layout");
static_assert(offsetof(hkbLookAtModifierInternalState, lookAtLastTargetWS) == 0x10, "hkbLookAtModifierInternalState layout");
static_assert(offsetof(hkbLookAtModifierInternalState, lookAtWeight) == 0x20, "hkbLookAtModifierInternalState layout");
static_assert(offsetof(hkbLookAtModifierInternalState, isTargetInsideLimitCone) == 0x24, "hkbLookAtModifierInternalState layout");

// hkbGetWorldFromModelModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e890), bases from its RTTI.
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

struct hkbGetWorldFromModelModifierInternalState;

struct hkbGetWorldFromModelModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGetWorldFromModelModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGetWorldFromModelModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbGetWorldFromModelModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbGetWorldFromModelModifierInternalState_vtbl) == 0x18, "hkbGetWorldFromModelModifierInternalState vtable");

struct hkbGetWorldFromModelModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGetWorldFromModelModifierInternalState(); // slot 000

    // flat union member was: const hkbGetWorldFromModelModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f translationOut;          // 10
    clib::hkQuaternionf rotationOut;          // 20
};

static_assert(sizeof(hkbGetWorldFromModelModifierInternalState) == 0x30, "hkbGetWorldFromModelModifierInternalState layout");
static_assert(offsetof(hkbGetWorldFromModelModifierInternalState, memSizeAndFlags) == 0x08, "hkbGetWorldFromModelModifierInternalState layout");
static_assert(offsetof(hkbGetWorldFromModelModifierInternalState, referenceCount) == 0x0A, "hkbGetWorldFromModelModifierInternalState layout");
static_assert(offsetof(hkbGetWorldFromModelModifierInternalState, translationOut) == 0x10, "hkbGetWorldFromModelModifierInternalState layout");
static_assert(offsetof(hkbGetWorldFromModelModifierInternalState, rotationOut) == 0x20, "hkbGetWorldFromModelModifierInternalState layout");

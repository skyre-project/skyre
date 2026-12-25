// hkbCombineTransformsModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d810), bases from its RTTI.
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

struct hkbCombineTransformsModifierInternalState;

struct hkbCombineTransformsModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCombineTransformsModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCombineTransformsModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbCombineTransformsModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCombineTransformsModifierInternalState_vtbl) == 0x18, "hkbCombineTransformsModifierInternalState vtable");

struct hkbCombineTransformsModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCombineTransformsModifierInternalState(); // slot 000

    // flat union member was: const hkbCombineTransformsModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f translationOut;          // 10
    clib::hkQuaternionf rotationOut;          // 20
};

static_assert(sizeof(hkbCombineTransformsModifierInternalState) == 0x30, "hkbCombineTransformsModifierInternalState layout");
static_assert(offsetof(hkbCombineTransformsModifierInternalState, memSizeAndFlags) == 0x08, "hkbCombineTransformsModifierInternalState layout");
static_assert(offsetof(hkbCombineTransformsModifierInternalState, referenceCount) == 0x0A, "hkbCombineTransformsModifierInternalState layout");
static_assert(offsetof(hkbCombineTransformsModifierInternalState, translationOut) == 0x10, "hkbCombineTransformsModifierInternalState layout");
static_assert(offsetof(hkbCombineTransformsModifierInternalState, rotationOut) == 0x20, "hkbCombineTransformsModifierInternalState layout");

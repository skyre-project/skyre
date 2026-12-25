// hkbTransformVectorModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f5f0), bases from its RTTI.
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

struct hkbTransformVectorModifierInternalState;

struct hkbTransformVectorModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTransformVectorModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTransformVectorModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbTransformVectorModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbTransformVectorModifierInternalState_vtbl) == 0x18, "hkbTransformVectorModifierInternalState vtable");

struct hkbTransformVectorModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTransformVectorModifierInternalState(); // slot 000

    // flat union member was: const hkbTransformVectorModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f vectorOut;               // 10
};

static_assert(sizeof(hkbTransformVectorModifierInternalState) == 0x20, "hkbTransformVectorModifierInternalState layout");
static_assert(offsetof(hkbTransformVectorModifierInternalState, memSizeAndFlags) == 0x08, "hkbTransformVectorModifierInternalState layout");
static_assert(offsetof(hkbTransformVectorModifierInternalState, referenceCount) == 0x0A, "hkbTransformVectorModifierInternalState layout");
static_assert(offsetof(hkbTransformVectorModifierInternalState, vectorOut) == 0x10, "hkbTransformVectorModifierInternalState layout");

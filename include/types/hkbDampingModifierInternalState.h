// hkbDampingModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325dc10), bases from its RTTI.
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

struct hkbDampingModifierInternalState;

struct hkbDampingModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDampingModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDampingModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbDampingModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbDampingModifierInternalState_vtbl) == 0x18, "hkbDampingModifierInternalState vtable");

struct hkbDampingModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDampingModifierInternalState();  // slot 000

    // flat union member was: const hkbDampingModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f dampedVector;            // 10
    clib::hkVector4f vecErrorSum;             // 20
    clib::hkVector4f vecPreviousError;        // 30
    float dampedValue;                        // 40
    float errorSum;                           // 44
    float previousError;                      // 48
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(hkbDampingModifierInternalState) == 0x50, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, memSizeAndFlags) == 0x08, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, referenceCount) == 0x0A, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, dampedVector) == 0x10, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, vecErrorSum) == 0x20, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, vecPreviousError) == 0x30, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, dampedValue) == 0x40, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, errorSum) == 0x44, "hkbDampingModifierInternalState layout");
static_assert(offsetof(hkbDampingModifierInternalState, previousError) == 0x48, "hkbDampingModifierInternalState layout");

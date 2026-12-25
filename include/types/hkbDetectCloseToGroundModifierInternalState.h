// hkbDetectCloseToGroundModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325de10), bases from its RTTI.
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

struct hkbDetectCloseToGroundModifierInternalState;

struct hkbDetectCloseToGroundModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDetectCloseToGroundModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDetectCloseToGroundModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbDetectCloseToGroundModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbDetectCloseToGroundModifierInternalState_vtbl) == 0x18, "hkbDetectCloseToGroundModifierInternalState vtable");

struct hkbDetectCloseToGroundModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDetectCloseToGroundModifierInternalState(); // slot 000

    // flat union member was: const hkbDetectCloseToGroundModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    bool isCloseToGround;                     // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkbDetectCloseToGroundModifierInternalState) == 0x18, "hkbDetectCloseToGroundModifierInternalState layout");
static_assert(offsetof(hkbDetectCloseToGroundModifierInternalState, memSizeAndFlags) == 0x08, "hkbDetectCloseToGroundModifierInternalState layout");
static_assert(offsetof(hkbDetectCloseToGroundModifierInternalState, referenceCount) == 0x0A, "hkbDetectCloseToGroundModifierInternalState layout");
static_assert(offsetof(hkbDetectCloseToGroundModifierInternalState, isCloseToGround) == 0x10, "hkbDetectCloseToGroundModifierInternalState layout");

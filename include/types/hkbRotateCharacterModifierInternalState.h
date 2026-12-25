// hkbRotateCharacterModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f290), bases from its RTTI.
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

struct hkbRotateCharacterModifierInternalState;

struct hkbRotateCharacterModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRotateCharacterModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRotateCharacterModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbRotateCharacterModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbRotateCharacterModifierInternalState_vtbl) == 0x18, "hkbRotateCharacterModifierInternalState vtable");

struct hkbRotateCharacterModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRotateCharacterModifierInternalState(); // slot 000

    // flat union member was: const hkbRotateCharacterModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    float angle;                              // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkbRotateCharacterModifierInternalState) == 0x18, "hkbRotateCharacterModifierInternalState layout");
static_assert(offsetof(hkbRotateCharacterModifierInternalState, memSizeAndFlags) == 0x08, "hkbRotateCharacterModifierInternalState layout");
static_assert(offsetof(hkbRotateCharacterModifierInternalState, referenceCount) == 0x0A, "hkbRotateCharacterModifierInternalState layout");
static_assert(offsetof(hkbRotateCharacterModifierInternalState, angle) == 0x10, "hkbRotateCharacterModifierInternalState layout");

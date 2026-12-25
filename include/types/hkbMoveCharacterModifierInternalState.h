// hkbMoveCharacterModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ed80), bases from its RTTI.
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

struct hkbMoveCharacterModifierInternalState;

struct hkbMoveCharacterModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbMoveCharacterModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbMoveCharacterModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbMoveCharacterModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbMoveCharacterModifierInternalState_vtbl) == 0x18, "hkbMoveCharacterModifierInternalState vtable");

struct hkbMoveCharacterModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbMoveCharacterModifierInternalState(); // slot 000

    // flat union member was: const hkbMoveCharacterModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    float timeSinceLastModify;                // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkbMoveCharacterModifierInternalState) == 0x18, "hkbMoveCharacterModifierInternalState layout");
static_assert(offsetof(hkbMoveCharacterModifierInternalState, memSizeAndFlags) == 0x08, "hkbMoveCharacterModifierInternalState layout");
static_assert(offsetof(hkbMoveCharacterModifierInternalState, referenceCount) == 0x0A, "hkbMoveCharacterModifierInternalState layout");
static_assert(offsetof(hkbMoveCharacterModifierInternalState, timeSinceLastModify) == 0x10, "hkbMoveCharacterModifierInternalState layout");

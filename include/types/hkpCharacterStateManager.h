// hkpCharacterStateManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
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
#include "types/hkReferencedObject.h"

struct hkpCharacterState;
struct hkpCharacterStateManager;

struct hkpCharacterStateManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterStateManager* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterStateManager* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterStateManager* self, void* collector, void* class_);
};
static_assert(sizeof(hkpCharacterStateManager_vtbl) == 0x18, "hkpCharacterStateManager vtable");

struct hkpCharacterStateManager : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterStateManager();         // slot 000

    // flat union member was: const hkpCharacterStateManager_vtbl* vtbl;    // classhdr: vtable access

    hkpCharacterState* registeredState[11];   // 10
};

static_assert(sizeof(hkpCharacterStateManager) == 0x68, "hkpCharacterStateManager layout");
static_assert(offsetof(hkpCharacterStateManager, memSizeAndFlags) == 0x08, "hkpCharacterStateManager layout");
static_assert(offsetof(hkpCharacterStateManager, referenceCount) == 0x0A, "hkpCharacterStateManager layout");
static_assert(offsetof(hkpCharacterStateManager, registeredState) == 0x10, "hkpCharacterStateManager layout");

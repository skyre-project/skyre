// hkbManualSelectorGeneratorInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d130), bases from its RTTI.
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

struct hkbManualSelectorGeneratorInternalState;

struct hkbManualSelectorGeneratorInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbManualSelectorGeneratorInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbManualSelectorGeneratorInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbManualSelectorGeneratorInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbManualSelectorGeneratorInternalState_vtbl) == 0x18, "hkbManualSelectorGeneratorInternalState vtable");

struct hkbManualSelectorGeneratorInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbManualSelectorGeneratorInternalState(); // slot 000

    // flat union member was: const hkbManualSelectorGeneratorInternalState_vtbl* vtbl; // classhdr: vtable access

    int8_t currentGeneratorIndex;             // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkbManualSelectorGeneratorInternalState) == 0x18, "hkbManualSelectorGeneratorInternalState layout");
static_assert(offsetof(hkbManualSelectorGeneratorInternalState, memSizeAndFlags) == 0x08, "hkbManualSelectorGeneratorInternalState layout");
static_assert(offsetof(hkbManualSelectorGeneratorInternalState, referenceCount) == 0x0A, "hkbManualSelectorGeneratorInternalState layout");
static_assert(offsetof(hkbManualSelectorGeneratorInternalState, currentGeneratorIndex) == 0x10, "hkbManualSelectorGeneratorInternalState layout");

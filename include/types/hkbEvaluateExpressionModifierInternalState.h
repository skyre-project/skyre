// hkbEvaluateExpressionModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e030), bases from its RTTI.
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

struct hkbEvaluateExpressionModifierInternalExpressionData;
struct hkbEvaluateExpressionModifierInternalState;

struct hkbEvaluateExpressionModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEvaluateExpressionModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEvaluateExpressionModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbEvaluateExpressionModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEvaluateExpressionModifierInternalState_vtbl) == 0x18, "hkbEvaluateExpressionModifierInternalState vtable");

struct hkbEvaluateExpressionModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEvaluateExpressionModifierInternalState(); // slot 000

    // flat union member was: const hkbEvaluateExpressionModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbEvaluateExpressionModifierInternalExpressionData> internalExpressionsData; // 10
};

static_assert(sizeof(hkbEvaluateExpressionModifierInternalState) == 0x20, "hkbEvaluateExpressionModifierInternalState layout");
static_assert(offsetof(hkbEvaluateExpressionModifierInternalState, memSizeAndFlags) == 0x08, "hkbEvaluateExpressionModifierInternalState layout");
static_assert(offsetof(hkbEvaluateExpressionModifierInternalState, referenceCount) == 0x0A, "hkbEvaluateExpressionModifierInternalState layout");
static_assert(offsetof(hkbEvaluateExpressionModifierInternalState, internalExpressionsData) == 0x10, "hkbEvaluateExpressionModifierInternalState layout");

// hkbExpressionCondition -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c2c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbCondition at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbCondition=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbCondition.h"

struct hkbExpressionCondition;

struct hkbExpressionCondition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbExpressionCondition* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbExpressionCondition* self);
    /* 002 */ void (*calcContentStatistics)(hkbExpressionCondition* self, void* collector, void* class_);
    /* 003 */ void* isTrue;  // src: LE_MAP
};
static_assert(sizeof(hkbExpressionCondition_vtbl) == 0x20, "hkbExpressionCondition vtable");

struct hkbExpressionCondition : public hkbCondition {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbExpressionCondition();           // slot 000
    virtual void isTrue() override;                     // slot 003  retail: sub_140b00f20

    // flat union member was: const hkbExpressionCondition_vtbl* vtbl;      // classhdr: vtable access

    clib::hkStringPtr expression;             // 10
    void* compiledExpressionSet;              // 18
};

static_assert(sizeof(hkbExpressionCondition) == 0x20, "hkbExpressionCondition layout");
static_assert(offsetof(hkbExpressionCondition, memSizeAndFlags) == 0x08, "hkbExpressionCondition layout");
static_assert(offsetof(hkbExpressionCondition, referenceCount) == 0x0A, "hkbExpressionCondition layout");
static_assert(offsetof(hkbExpressionCondition, expression) == 0x10, "hkbExpressionCondition layout");
static_assert(offsetof(hkbExpressionCondition, compiledExpressionSet) == 0x18, "hkbExpressionCondition layout");

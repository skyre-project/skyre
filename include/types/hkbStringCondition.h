// hkbStringCondition -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c340), bases from its RTTI.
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

struct hkbStringCondition;

struct hkbStringCondition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStringCondition* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStringCondition* self);
    /* 002 */ void (*calcContentStatistics)(hkbStringCondition* self, void* collector, void* class_);
    /* 003 */ void* isTrue;  // src: LE_MAP
};
static_assert(sizeof(hkbStringCondition_vtbl) == 0x20, "hkbStringCondition vtable");

struct hkbStringCondition : public hkbCondition {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStringCondition();               // slot 000
    virtual void isTrue() override;                     // slot 003  retail: sub_140b01210

    // flat union member was: const hkbStringCondition_vtbl* vtbl;          // classhdr: vtable access

    clib::hkStringPtr conditionString;        // 10

    // ---- class methods ----
    SKD_METHOD uint8_t isTrue_140b01210();              // sub_140b01210
};

static_assert(sizeof(hkbStringCondition) == 0x18, "hkbStringCondition layout");
static_assert(offsetof(hkbStringCondition, memSizeAndFlags) == 0x08, "hkbStringCondition layout");
static_assert(offsetof(hkbStringCondition, referenceCount) == 0x0A, "hkbStringCondition layout");
static_assert(offsetof(hkbStringCondition, conditionString) == 0x10, "hkbStringCondition layout");

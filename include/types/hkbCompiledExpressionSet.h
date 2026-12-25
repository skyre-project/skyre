// hkbCompiledExpressionSet -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260770), bases from its RTTI.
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

struct hkbCompiledExpressionSetToken;
struct hkbCompiledExpressionSet;

struct hkbCompiledExpressionSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCompiledExpressionSet* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCompiledExpressionSet* self);
    /* 002 */ void (*calcContentStatistics)(hkbCompiledExpressionSet* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCompiledExpressionSet_vtbl) == 0x18, "hkbCompiledExpressionSet vtable");

struct hkbCompiledExpressionSet : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCompiledExpressionSet();         // slot 000

    // flat union member was: const hkbCompiledExpressionSet_vtbl* vtbl;    // classhdr: vtable access

    clib::hkArrayOf<hkbCompiledExpressionSetToken> rpn; // 10
    clib::hkArrayOf<int32_t> expressionToRpnIndex; // 20
    int8_t numExpressions;                    // 30
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(hkbCompiledExpressionSet) == 0x38, "hkbCompiledExpressionSet layout");
static_assert(offsetof(hkbCompiledExpressionSet, memSizeAndFlags) == 0x08, "hkbCompiledExpressionSet layout");
static_assert(offsetof(hkbCompiledExpressionSet, referenceCount) == 0x0A, "hkbCompiledExpressionSet layout");
static_assert(offsetof(hkbCompiledExpressionSet, rpn) == 0x10, "hkbCompiledExpressionSet layout");
static_assert(offsetof(hkbCompiledExpressionSet, expressionToRpnIndex) == 0x20, "hkbCompiledExpressionSet layout");
static_assert(offsetof(hkbCompiledExpressionSet, numExpressions) == 0x30, "hkbCompiledExpressionSet layout");

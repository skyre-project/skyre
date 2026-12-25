// hkbExpressionDataArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325dee0), bases from its RTTI.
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

struct hkbExpressionData;
struct hkbExpressionDataArray;

struct hkbExpressionDataArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbExpressionDataArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbExpressionDataArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbExpressionDataArray* self, void* collector, void* class_);
};
static_assert(sizeof(hkbExpressionDataArray_vtbl) == 0x18, "hkbExpressionDataArray vtable");

struct hkbExpressionDataArray : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbExpressionDataArray();           // slot 000

    // flat union member was: const hkbExpressionDataArray_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArrayOf<hkbExpressionData> expressionsData; // 10
};

static_assert(sizeof(hkbExpressionDataArray) == 0x20, "hkbExpressionDataArray layout");
static_assert(offsetof(hkbExpressionDataArray, memSizeAndFlags) == 0x08, "hkbExpressionDataArray layout");
static_assert(offsetof(hkbExpressionDataArray, referenceCount) == 0x0A, "hkbExpressionDataArray layout");
static_assert(offsetof(hkbExpressionDataArray, expressionsData) == 0x10, "hkbExpressionDataArray layout");

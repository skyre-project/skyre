// hkbLinkedSymbolInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339810), bases from its RTTI.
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

struct hkbLinkedSymbolInfo;

struct hkbLinkedSymbolInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbLinkedSymbolInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbLinkedSymbolInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbLinkedSymbolInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbLinkedSymbolInfo_vtbl) == 0x18, "hkbLinkedSymbolInfo vtable");

struct hkbLinkedSymbolInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbLinkedSymbolInfo();              // slot 000

    // flat union member was: const hkbLinkedSymbolInfo_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<clib::hkStringPtr> eventNames; // 10
    clib::hkArrayOf<clib::hkStringPtr> variableNames; // 20
};

static_assert(sizeof(hkbLinkedSymbolInfo) == 0x30, "hkbLinkedSymbolInfo layout");
static_assert(offsetof(hkbLinkedSymbolInfo, memSizeAndFlags) == 0x08, "hkbLinkedSymbolInfo layout");
static_assert(offsetof(hkbLinkedSymbolInfo, referenceCount) == 0x0A, "hkbLinkedSymbolInfo layout");
static_assert(offsetof(hkbLinkedSymbolInfo, eventNames) == 0x10, "hkbLinkedSymbolInfo layout");
static_assert(offsetof(hkbLinkedSymbolInfo, variableNames) == 0x20, "hkbLinkedSymbolInfo layout");

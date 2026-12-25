// hkxNodeSelectionSet -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272e60), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkxAttributeHolder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkxAttributeHolder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkxAttributeHolder.h"

struct hkxAttributeGroup;
struct hkxNode;
struct hkxNodeSelectionSet;

struct hkxNodeSelectionSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxNodeSelectionSet* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxNodeSelectionSet* self);
    /* 002 */ void (*calcContentStatistics)(hkxNodeSelectionSet* self, void* collector, void* class_);
};
static_assert(sizeof(hkxNodeSelectionSet_vtbl) == 0x18, "hkxNodeSelectionSet vtable");

struct hkxNodeSelectionSet : public hkxAttributeHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxNodeSelectionSet();              // slot 000

    // flat union member was: const hkxNodeSelectionSet_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkxNode*> selectedNodes;  // 20
    clib::hkStringPtr name;                   // 30
};

static_assert(sizeof(hkxNodeSelectionSet) == 0x38, "hkxNodeSelectionSet layout");
static_assert(offsetof(hkxNodeSelectionSet, memSizeAndFlags) == 0x08, "hkxNodeSelectionSet layout");
static_assert(offsetof(hkxNodeSelectionSet, referenceCount) == 0x0A, "hkxNodeSelectionSet layout");
static_assert(offsetof(hkxNodeSelectionSet, attributeGroups) == 0x10, "hkxNodeSelectionSet layout");
static_assert(offsetof(hkxNodeSelectionSet, selectedNodes) == 0x20, "hkxNodeSelectionSet layout");
static_assert(offsetof(hkxNodeSelectionSet, name) == 0x30, "hkxNodeSelectionSet layout");

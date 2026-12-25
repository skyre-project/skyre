// hkpRemoveTerminalsMoppModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261af0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpMoppModifier at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpMoppModifier=10
// inherit.py: was __vftable_hkpMoppModifier_ -> the vtable pointer of base hkpMoppModifier at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpMoppModifier.h"

struct hkpRemoveTerminalsMoppModifier;

struct hkpRemoveTerminalsMoppModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRemoveTerminalsMoppModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRemoveTerminalsMoppModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkpRemoveTerminalsMoppModifier* self, void* collector, void* class_);
};
static_assert(sizeof(hkpRemoveTerminalsMoppModifier_vtbl) == 0x18, "hkpRemoveTerminalsMoppModifier vtable");

struct hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRemoveTerminalsMoppModifier();   // slot 000

    // flat union member was: const hkpRemoveTerminalsMoppModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<uint32_t> removeInfo;     // 18
    void* tempShapesToRemove;                 // 28
};

static_assert(sizeof(hkpRemoveTerminalsMoppModifier) == 0x30, "hkpRemoveTerminalsMoppModifier layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, memSizeAndFlags) == 0x08, "hkpRemoveTerminalsMoppModifier layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, referenceCount) == 0x0A, "hkpRemoveTerminalsMoppModifier layout");
// inherit.py: base hkpMoppModifier at 0x10 (was offsetof(hkpRemoveTerminalsMoppModifier, __vftable_hkpMoppModifier_); `inherit.py verify` checks it)
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, removeInfo) == 0x18, "hkpRemoveTerminalsMoppModifier layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, tempShapesToRemove) == 0x28, "hkpRemoveTerminalsMoppModifier layout");

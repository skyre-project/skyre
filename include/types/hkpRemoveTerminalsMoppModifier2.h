// hkpRemoveTerminalsMoppModifier2 -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpRemoveTerminalsMoppModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpRemoveTerminalsMoppModifier=0
// inherit.py: was __vftable_hkpMoppModifier_ -> the vtable pointer of base hkpMoppModifier at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpRemoveTerminalsMoppModifier.h"

struct hkBitField;
struct hkpRemoveTerminalsMoppModifier2;

struct hkpRemoveTerminalsMoppModifier2_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRemoveTerminalsMoppModifier2* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRemoveTerminalsMoppModifier2* self);
    /* 002 */ void (*calcContentStatistics)(hkpRemoveTerminalsMoppModifier2* self, void* collector, void* class_);
};
static_assert(sizeof(hkpRemoveTerminalsMoppModifier2_vtbl) == 0x18, "hkpRemoveTerminalsMoppModifier2 vtable");

struct hkpRemoveTerminalsMoppModifier2 : public hkpRemoveTerminalsMoppModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRemoveTerminalsMoppModifier2();  // slot 000

    // flat union member was: const hkpRemoveTerminalsMoppModifier2_vtbl* vtbl; // classhdr: vtable access

    hkBitField* enabledKeys;                  // 30
};

static_assert(sizeof(hkpRemoveTerminalsMoppModifier2) == 0x38, "hkpRemoveTerminalsMoppModifier2 layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier2, memSizeAndFlags) == 0x08, "hkpRemoveTerminalsMoppModifier2 layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier2, referenceCount) == 0x0A, "hkpRemoveTerminalsMoppModifier2 layout");
// inherit.py: base hkpMoppModifier at 0x10 (was offsetof(hkpRemoveTerminalsMoppModifier2, __vftable_hkpMoppModifier_); `inherit.py verify` checks it)
static_assert(offsetof(hkpRemoveTerminalsMoppModifier2, removeInfo) == 0x18, "hkpRemoveTerminalsMoppModifier2 layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier2, tempShapesToRemove) == 0x28, "hkpRemoveTerminalsMoppModifier2 layout");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier2, enabledKeys) == 0x30, "hkpRemoveTerminalsMoppModifier2 layout");

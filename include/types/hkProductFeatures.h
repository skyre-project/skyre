// hkProductFeatures -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkProductFeatures;

struct hkProductFeatures_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkProductFeatures* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkProductFeatures* self);
    /* 002 */ void (*calcContentStatistics)(hkProductFeatures* self, void* collector, void* class_);
};
static_assert(sizeof(hkProductFeatures_vtbl) == 0x18, "hkProductFeatures vtable");

struct hkProductFeatures : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkProductFeatures();                // slot 000

    // flat union member was: const hkProductFeatures_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkProductFeatures) == 0x10, "hkProductFeatures layout");
static_assert(offsetof(hkProductFeatures, memSizeAndFlags) == 0x08, "hkProductFeatures layout");
static_assert(offsetof(hkProductFeatures, referenceCount) == 0x0A, "hkProductFeatures layout");

// hkpNullBroadPhaseListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpBroadPhaseListener at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpBroadPhaseListener=10
// inherit.py: was __vftable_hkpBroadPhaseListener_ -> the vtable pointer of base hkpBroadPhaseListener at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpBroadPhaseListener.h"

struct hkpNullBroadPhaseListener;

struct hkpNullBroadPhaseListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpNullBroadPhaseListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpNullBroadPhaseListener* self);
    /* 002 */ void (*calcContentStatistics)(hkpNullBroadPhaseListener* self, void* collector, void* class_);
};
static_assert(sizeof(hkpNullBroadPhaseListener_vtbl) == 0x18, "hkpNullBroadPhaseListener vtable");

struct hkpNullBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpNullBroadPhaseListener();        // slot 000

    // flat union member was: const hkpNullBroadPhaseListener_vtbl* vtbl;   // classhdr: vtable access

};

static_assert(sizeof(hkpNullBroadPhaseListener) == 0x18, "hkpNullBroadPhaseListener layout");
static_assert(offsetof(hkpNullBroadPhaseListener, memSizeAndFlags) == 0x08, "hkpNullBroadPhaseListener layout");
static_assert(offsetof(hkpNullBroadPhaseListener, referenceCount) == 0x0A, "hkpNullBroadPhaseListener layout");
// inherit.py: base hkpBroadPhaseListener at 0x10 (was offsetof(hkpNullBroadPhaseListener, __vftable_hkpBroadPhaseListener_); `inherit.py verify` checks it)

// hkpBroadPhaseBorderListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpBroadPhaseBorderListener;

struct hkpBroadPhaseBorderListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBroadPhaseBorderListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBroadPhaseBorderListener* self);
    /* 002 */ void (*calcContentStatistics)(hkpBroadPhaseBorderListener* self, void* collector, void* class_);
};
static_assert(sizeof(hkpBroadPhaseBorderListener_vtbl) == 0x18, "hkpBroadPhaseBorderListener vtable");

struct hkpBroadPhaseBorderListener : public hkReferencedObject, public hkpBroadPhaseListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBroadPhaseBorderListener();      // slot 000

    // flat union member was: const hkpBroadPhaseBorderListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpBroadPhaseBorderListener) == 0x18, "hkpBroadPhaseBorderListener layout");
static_assert(offsetof(hkpBroadPhaseBorderListener, memSizeAndFlags) == 0x08, "hkpBroadPhaseBorderListener layout");
static_assert(offsetof(hkpBroadPhaseBorderListener, referenceCount) == 0x0A, "hkpBroadPhaseBorderListener layout");
// inherit.py: base hkpBroadPhaseListener at 0x10 (was offsetof(hkpBroadPhaseBorderListener, __vftable_hkpBroadPhaseListener_); `inherit.py verify` checks it)

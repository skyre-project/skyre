// hkpEntityEntityBroadPhaseListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpWorld;
struct hkpEntityEntityBroadPhaseListener;

struct hkpEntityEntityBroadPhaseListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEntityEntityBroadPhaseListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpEntityEntityBroadPhaseListener* self);
    /* 002 */ void (*calcContentStatistics)(hkpEntityEntityBroadPhaseListener* self, void* collector, void* class_);
};
static_assert(sizeof(hkpEntityEntityBroadPhaseListener_vtbl) == 0x18, "hkpEntityEntityBroadPhaseListener vtable");

struct hkpEntityEntityBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEntityEntityBroadPhaseListener(); // slot 000

    // flat union member was: const hkpEntityEntityBroadPhaseListener_vtbl* vtbl; // classhdr: vtable access

    hkpWorld* world;                          // 18
};

static_assert(sizeof(hkpEntityEntityBroadPhaseListener) == 0x20, "hkpEntityEntityBroadPhaseListener layout");
static_assert(offsetof(hkpEntityEntityBroadPhaseListener, memSizeAndFlags) == 0x08, "hkpEntityEntityBroadPhaseListener layout");
static_assert(offsetof(hkpEntityEntityBroadPhaseListener, referenceCount) == 0x0A, "hkpEntityEntityBroadPhaseListener layout");
// inherit.py: base hkpBroadPhaseListener at 0x10 (was offsetof(hkpEntityEntityBroadPhaseListener, __vftable_hkpBroadPhaseListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpEntityEntityBroadPhaseListener, world) == 0x18, "hkpEntityEntityBroadPhaseListener layout");

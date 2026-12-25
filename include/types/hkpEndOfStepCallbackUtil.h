// hkpEndOfStepCallbackUtil -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpWorldPostSimulationListener at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpWorldPostSimulationListener=10
// inherit.py: was __vftable_hkpWorldPostSimulationListener_ -> the vtable pointer of base hkpWorldPostSimulationListener at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpWorldPostSimulationListener.h"

struct hkpEndOfStepCallbackUtil__Collision;
struct hkpEndOfStepCallbackUtil__NewCollision;
struct hkpEndOfStepCallbackUtil;

struct hkpEndOfStepCallbackUtil_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEndOfStepCallbackUtil* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpEndOfStepCallbackUtil* self);
    /* 002 */ void (*calcContentStatistics)(hkpEndOfStepCallbackUtil* self, void* collector, void* class_);
};
static_assert(sizeof(hkpEndOfStepCallbackUtil_vtbl) == 0x18, "hkpEndOfStepCallbackUtil vtable");

struct hkpEndOfStepCallbackUtil : public hkReferencedObject, public hkpWorldPostSimulationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEndOfStepCallbackUtil();         // slot 000

    // flat union member was: const hkpEndOfStepCallbackUtil_vtbl* vtbl;    // classhdr: vtable access

    int32_t sequenceNumber;                   // 18
    bool deterministicOrder;                  // 1C
    unsigned char _pad_1D[0x3];
    clib::hkArrayOf<hkpEndOfStepCallbackUtil__Collision> collisions; // 20
    clib::hkArrayOf<hkpEndOfStepCallbackUtil__NewCollision> newCollisions; // 30
    clib::hkArrayOf<hkpEndOfStepCallbackUtil__Collision> removedCollisions; // 40
};

static_assert(sizeof(hkpEndOfStepCallbackUtil) == 0x50, "hkpEndOfStepCallbackUtil layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil, memSizeAndFlags) == 0x08, "hkpEndOfStepCallbackUtil layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil, referenceCount) == 0x0A, "hkpEndOfStepCallbackUtil layout");
// inherit.py: base hkpWorldPostSimulationListener at 0x10 (was offsetof(hkpEndOfStepCallbackUtil, __vftable_hkpWorldPostSimulationListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpEndOfStepCallbackUtil, sequenceNumber) == 0x18, "hkpEndOfStepCallbackUtil layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil, deterministicOrder) == 0x1C, "hkpEndOfStepCallbackUtil layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil, collisions) == 0x20, "hkpEndOfStepCallbackUtil layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil, newCollisions) == 0x30, "hkpEndOfStepCallbackUtil layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil, removedCollisions) == 0x40, "hkpEndOfStepCallbackUtil layout");

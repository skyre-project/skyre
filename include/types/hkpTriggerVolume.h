// hkpTriggerVolume -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265bf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpContactListener at 10, hkpWorldPostSimulationListener at 18, hkpEntityListener at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpContactListener=10, hkpWorldPostSimulationListener=18, hkpEntityListener=20
// inherit.py: was __vftable_hkpContactListener_ -> the vtable pointer of base hkpContactListener at 10
// inherit.py: was __vftable_hkpEntityListener_ -> the vtable pointer of base hkpEntityListener at 20
// inherit.py: was __vftable_hkpWorldPostSimulationListener_ -> the vtable pointer of base hkpWorldPostSimulationListener at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpContactListener.h"
#include "types/hkpWorldPostSimulationListener.h"
#include "types/hkpEntityListener.h"

struct hkpRigidBody;
struct hkpTriggerVolume__EventInfo;
struct hkpTriggerVolume;

struct hkpTriggerVolume_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTriggerVolume* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTriggerVolume* self);
    /* 002 */ void (*calcContentStatistics)(hkpTriggerVolume* self, void* collector, void* class_);
    /* 003 */ void* triggerEventCallback;  // src: LE_MAP
    /* 004 */ void* triggerEventCallback_4;  // src: LE_MAP
};
static_assert(sizeof(hkpTriggerVolume_vtbl) == 0x28, "hkpTriggerVolume vtable");

struct hkpTriggerVolume : public hkReferencedObject, public hkpContactListener, public hkpWorldPostSimulationListener, public hkpEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpTriggerVolume();                 // slot 000
    virtual void triggerEventCallback();                // slot 003  signature unknown
    virtual void triggerEventCallback_4();              // slot 004  signature unknown

    // flat union member was: const hkpTriggerVolume_vtbl* vtbl;            // classhdr: vtable access

    clib::hkArrayOf<hkpRigidBody*> overlappingBodies; // 28
    clib::hkArrayOf<hkpTriggerVolume__EventInfo> eventQueue; // 38
    hkpRigidBody* triggerBody;                // 48
    uint32_t sequenceNumber;                  // 50
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(hkpTriggerVolume) == 0x58, "hkpTriggerVolume layout");
static_assert(offsetof(hkpTriggerVolume, memSizeAndFlags) == 0x08, "hkpTriggerVolume layout");
static_assert(offsetof(hkpTriggerVolume, referenceCount) == 0x0A, "hkpTriggerVolume layout");
// inherit.py: base hkpContactListener at 0x10 (was offsetof(hkpTriggerVolume, __vftable_hkpContactListener_); `inherit.py verify` checks it)
// inherit.py: base hkpWorldPostSimulationListener at 0x18 (was offsetof(hkpTriggerVolume, __vftable_hkpWorldPostSimulationListener_); `inherit.py verify` checks it)
// inherit.py: base hkpEntityListener at 0x20 (was offsetof(hkpTriggerVolume, __vftable_hkpEntityListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpTriggerVolume, overlappingBodies) == 0x28, "hkpTriggerVolume layout");
static_assert(offsetof(hkpTriggerVolume, eventQueue) == 0x38, "hkpTriggerVolume layout");
static_assert(offsetof(hkpTriggerVolume, triggerBody) == 0x48, "hkpTriggerVolume layout");
static_assert(offsetof(hkpTriggerVolume, sequenceNumber) == 0x50, "hkpTriggerVolume layout");

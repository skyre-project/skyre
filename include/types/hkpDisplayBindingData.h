// hkpDisplayBindingData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432661e0), bases from its RTTI.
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

struct hkpDisplayBindingData__PhysicsSystem;
struct hkpDisplayBindingData__RigidBody;
struct hkpDisplayBindingData;

struct hkpDisplayBindingData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDisplayBindingData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDisplayBindingData* self);
    /* 002 */ void (*calcContentStatistics)(hkpDisplayBindingData* self, void* collector, void* class_);
};
static_assert(sizeof(hkpDisplayBindingData_vtbl) == 0x18, "hkpDisplayBindingData vtable");

struct hkpDisplayBindingData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDisplayBindingData();            // slot 000

    // flat union member was: const hkpDisplayBindingData_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkpDisplayBindingData__RigidBody*> rigidBodyBindings; // 10
    clib::hkArrayOf<hkpDisplayBindingData__PhysicsSystem*> physicsSystemBindings; // 20
};

static_assert(sizeof(hkpDisplayBindingData) == 0x30, "hkpDisplayBindingData layout");
static_assert(offsetof(hkpDisplayBindingData, memSizeAndFlags) == 0x08, "hkpDisplayBindingData layout");
static_assert(offsetof(hkpDisplayBindingData, referenceCount) == 0x0A, "hkpDisplayBindingData layout");
static_assert(offsetof(hkpDisplayBindingData, rigidBodyBindings) == 0x10, "hkpDisplayBindingData layout");
static_assert(offsetof(hkpDisplayBindingData, physicsSystemBindings) == 0x20, "hkpDisplayBindingData layout");

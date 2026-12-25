// hkpDisplayBindingData::PhysicsSystem -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432662b0), bases from its RTTI.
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

struct hkpDisplayBindingData__RigidBody;
struct hkpPhysicsSystem;
struct hkpDisplayBindingData__PhysicsSystem;

struct hkpDisplayBindingData__PhysicsSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDisplayBindingData__PhysicsSystem* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDisplayBindingData__PhysicsSystem* self);
    /* 002 */ void (*calcContentStatistics)(hkpDisplayBindingData__PhysicsSystem* self, void* collector, void* class_);
};
static_assert(sizeof(hkpDisplayBindingData__PhysicsSystem_vtbl) == 0x18, "hkpDisplayBindingData__PhysicsSystem vtable");

struct hkpDisplayBindingData__PhysicsSystem : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDisplayBindingData__PhysicsSystem(); // slot 000

    // flat union member was: const hkpDisplayBindingData__PhysicsSystem_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkpDisplayBindingData__RigidBody*> bindings; // 10
    hkpPhysicsSystem* system;                 // 20
};

static_assert(sizeof(hkpDisplayBindingData__PhysicsSystem) == 0x28, "hkpDisplayBindingData__PhysicsSystem layout");
static_assert(offsetof(hkpDisplayBindingData__PhysicsSystem, memSizeAndFlags) == 0x08, "hkpDisplayBindingData__PhysicsSystem layout");
static_assert(offsetof(hkpDisplayBindingData__PhysicsSystem, referenceCount) == 0x0A, "hkpDisplayBindingData__PhysicsSystem layout");
static_assert(offsetof(hkpDisplayBindingData__PhysicsSystem, bindings) == 0x10, "hkpDisplayBindingData__PhysicsSystem layout");
static_assert(offsetof(hkpDisplayBindingData__PhysicsSystem, system) == 0x20, "hkpDisplayBindingData__PhysicsSystem layout");

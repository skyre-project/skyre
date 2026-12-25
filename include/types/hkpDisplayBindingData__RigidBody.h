// hkpDisplayBindingData::RigidBody -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432660f0), bases from its RTTI.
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

struct hkReferencedObject;
struct hkpRigidBody;
struct hkpDisplayBindingData__RigidBody;

struct hkpDisplayBindingData__RigidBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDisplayBindingData__RigidBody* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDisplayBindingData__RigidBody* self);
    /* 002 */ void (*calcContentStatistics)(hkpDisplayBindingData__RigidBody* self, void* collector, void* class_);
};
static_assert(sizeof(hkpDisplayBindingData__RigidBody_vtbl) == 0x18, "hkpDisplayBindingData__RigidBody vtable");

struct hkpDisplayBindingData__RigidBody : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDisplayBindingData__RigidBody(); // slot 000

    // flat union member was: const hkpDisplayBindingData__RigidBody_vtbl* vtbl; // classhdr: vtable access

    hkpRigidBody* rigidBody;                  // 10
    hkReferencedObject* displayObjectPtr;     // 18
    clib::hkMatrix4f rigidBodyFromDisplayObjectTransform; // 20
};

static_assert(sizeof(hkpDisplayBindingData__RigidBody) == 0x60, "hkpDisplayBindingData__RigidBody layout");
static_assert(offsetof(hkpDisplayBindingData__RigidBody, memSizeAndFlags) == 0x08, "hkpDisplayBindingData__RigidBody layout");
static_assert(offsetof(hkpDisplayBindingData__RigidBody, referenceCount) == 0x0A, "hkpDisplayBindingData__RigidBody layout");
static_assert(offsetof(hkpDisplayBindingData__RigidBody, rigidBody) == 0x10, "hkpDisplayBindingData__RigidBody layout");
static_assert(offsetof(hkpDisplayBindingData__RigidBody, displayObjectPtr) == 0x18, "hkpDisplayBindingData__RigidBody layout");
static_assert(offsetof(hkpDisplayBindingData__RigidBody, rigidBodyFromDisplayObjectTransform) == 0x20, "hkpDisplayBindingData__RigidBody layout");

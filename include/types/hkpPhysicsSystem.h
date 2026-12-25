// hkpPhysicsSystem -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265040), bases from its RTTI.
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

struct hkpAction;
struct hkpConstraintInstance;
struct hkpPhantom;
struct hkpRigidBody;
struct hkpPhysicsSystem;

struct hkpPhysicsSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhysicsSystem* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPhysicsSystem* self);
    /* 002 */ void (*calcContentStatistics)(hkpPhysicsSystem* self, void* collector, void* class_);
    /* 003 */ hkpPhysicsSystem* (*clone)(hkpPhysicsSystem* self);
    /* 004 */ void* hasContacts;
};
static_assert(sizeof(hkpPhysicsSystem_vtbl) == 0x28, "hkpPhysicsSystem vtable");

struct hkpPhysicsSystem : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhysicsSystem();                 // slot 000
    virtual hkpPhysicsSystem* clone();                  // slot 003
    virtual void hasContacts();                         // slot 004  signature unknown

    // flat union member was: const hkpPhysicsSystem_vtbl* vtbl;            // classhdr: vtable access

    clib::hkArrayOf<hkpRigidBody*> rigidBodies; // 10
    clib::hkArrayOf<hkpConstraintInstance*> constraints; // 20
    clib::hkArrayOf<hkpAction*> actions;      // 30
    clib::hkArrayOf<hkpPhantom*> phantoms;    // 40
    clib::hkStringPtr name;                   // 50
    uint64_t userData;                        // 58
    bool active;                              // 60
    unsigned char _pad_61[0x7];
};

static_assert(sizeof(hkpPhysicsSystem) == 0x68, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, memSizeAndFlags) == 0x08, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, referenceCount) == 0x0A, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, rigidBodies) == 0x10, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, constraints) == 0x20, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, actions) == 0x30, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, phantoms) == 0x40, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, name) == 0x50, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, userData) == 0x58, "hkpPhysicsSystem layout");
static_assert(offsetof(hkpPhysicsSystem, active) == 0x60, "hkpPhysicsSystem layout");

// hkpPhysicsSystemWithContacts -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265f30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpPhysicsSystem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpPhysicsSystem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpPhysicsSystem.h"

struct hkpAction;
struct hkpConstraintInstance;
struct hkpPhantom;
struct hkpPhysicsSystem;
struct hkpRigidBody;
struct hkpSerializedAgentNnEntry;
struct hkpPhysicsSystemWithContacts;

struct hkpPhysicsSystemWithContacts_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhysicsSystemWithContacts* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPhysicsSystemWithContacts* self);
    /* 002 */ void (*calcContentStatistics)(hkpPhysicsSystemWithContacts* self, void* collector, void* class_);
    /* 003 */ hkpPhysicsSystem* (*clone)(hkpPhysicsSystemWithContacts* self);
    /* 004 */ void* hasContacts;
};
static_assert(sizeof(hkpPhysicsSystemWithContacts_vtbl) == 0x28, "hkpPhysicsSystemWithContacts vtable");

struct hkpPhysicsSystemWithContacts : public hkpPhysicsSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhysicsSystemWithContacts();     // slot 000
    virtual hkpPhysicsSystem* clone() override;         // slot 003  retail: sub_140ba65c0
    virtual void hasContacts() override;                // slot 004  retail: sub_140b9cad0

    // flat union member was: const hkpPhysicsSystemWithContacts_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkpSerializedAgentNnEntry*> contacts; // 68
};

static_assert(sizeof(hkpPhysicsSystemWithContacts) == 0x78, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, memSizeAndFlags) == 0x08, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, referenceCount) == 0x0A, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, rigidBodies) == 0x10, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, constraints) == 0x20, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, actions) == 0x30, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, phantoms) == 0x40, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, name) == 0x50, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, userData) == 0x58, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, active) == 0x60, "hkpPhysicsSystemWithContacts layout");
static_assert(offsetof(hkpPhysicsSystemWithContacts, contacts) == 0x68, "hkpPhysicsSystemWithContacts layout");

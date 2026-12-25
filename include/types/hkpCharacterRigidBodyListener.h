// hkpCharacterRigidBodyListener -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkpCharacterRigidBody;
struct hkpSimpleConstraintContactMgr;
struct hkpWorld;
struct hkpCharacterRigidBodyListener;

struct hkpCharacterRigidBodyListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterRigidBodyListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterRigidBodyListener* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterRigidBodyListener* self, void* collector, void* class_);
    /* 003 */ void (*CharacterCallback)(hkpCharacterRigidBodyListener* self, hkpWorld* world, hkpCharacterRigidBody* characterRB);
    /* 004 */ void (*ProcessActualPoints)(hkpCharacterRigidBodyListener* self, hkpWorld* world, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds);
    /* 005 */ void (*UnweldContactPoints)(hkpCharacterRigidBodyListener* self, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds);
    /* 006 */ void (*ConsiderCollisionEntryForSlope)(hkpCharacterRigidBodyListener* self, hkpWorld* world, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds);
    /* 007 */ void (*ConsiderCollisionEntryForMassModification)(hkpCharacterRigidBodyListener* self, hkpWorld* world, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds);
};
static_assert(sizeof(hkpCharacterRigidBodyListener_vtbl) == 0x40, "hkpCharacterRigidBodyListener vtable");

struct hkpCharacterRigidBodyListener : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterRigidBodyListener();    // slot 000
    virtual void CharacterCallback(hkpWorld* world, hkpCharacterRigidBody* characterRB); // slot 003
    virtual void ProcessActualPoints(hkpWorld* world, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds); // slot 004
    virtual void UnweldContactPoints(hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds); // slot 005
    virtual void ConsiderCollisionEntryForSlope(hkpWorld* world, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds); // slot 006
    virtual void ConsiderCollisionEntryForMassModification(hkpWorld* world, hkpCharacterRigidBody* characterRB, void* entry, hkpSimpleConstraintContactMgr* mgr, void* contactPointIds); // slot 007

    // flat union member was: const hkpCharacterRigidBodyListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpCharacterRigidBodyListener) == 0x10, "hkpCharacterRigidBodyListener layout");
static_assert(offsetof(hkpCharacterRigidBodyListener, memSizeAndFlags) == 0x08, "hkpCharacterRigidBodyListener layout");
static_assert(offsetof(hkpCharacterRigidBodyListener, referenceCount) == 0x0A, "hkpCharacterRigidBodyListener layout");

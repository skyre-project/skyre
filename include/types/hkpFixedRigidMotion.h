// hkpFixedRigidMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264a30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpKeyframedRigidMotion at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpKeyframedRigidMotion=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMotionState.h"
#include "types/hkHalf.h"
#include "types/hkpKeyframedRigidMotion.h"

struct hkpMaxSizeMotion;
struct hkpMotion;
struct hkpFixedRigidMotion;

struct hkpFixedRigidMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpFixedRigidMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpFixedRigidMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpFixedRigidMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpFixedRigidMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpFixedRigidMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpFixedRigidMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpFixedRigidMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpFixedRigidMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpFixedRigidMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpFixedRigidMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpFixedRigidMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpFixedRigidMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpFixedRigidMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpFixedRigidMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpFixedRigidMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpFixedRigidMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpFixedRigidMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpFixedRigidMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpFixedRigidMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpFixedRigidMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpFixedRigidMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpFixedRigidMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpFixedRigidMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpFixedRigidMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpFixedRigidMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpFixedRigidMotion* self, hkpMotion* motionOut);
    /* 01A */ void (*setStepPosition)(hkpFixedRigidMotion* self, float position, float timestep);
    /* 01B */ void (*setStoredMotion)(hkpFixedRigidMotion* self, hkpMaxSizeMotion* savedMotion);
    /* 01C */ void (*getPositionAndVelocities)(hkpFixedRigidMotion* self, hkpMotion* motionOut);
};
static_assert(sizeof(hkpFixedRigidMotion_vtbl) == 0xE8, "hkpFixedRigidMotion vtable");

struct hkpFixedRigidMotion : public hkpKeyframedRigidMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpFixedRigidMotion();              // slot 000
    virtual void setLinearVelocity(void* newVel) override; // slot 010  retail: sub_140b68fb0
    virtual void setAngularVelocity(void* newVel) override; // slot 011  retail: sub_140b68fc0
    virtual void setStepPosition(float position, float timestep) override; // slot 01A  retail: sub_140b68fa0
    virtual void getPositionAndVelocities(hkpMotion* motionOut); // slot 01C

    // flat union member was: const hkpFixedRigidMotion_vtbl* vtbl;         // classhdr: vtable access

};

static_assert(sizeof(hkpFixedRigidMotion) == 0x140, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, memSizeAndFlags) == 0x08, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, referenceCount) == 0x0A, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, type) == 0x10, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, deactivationIntegrateCounter) == 0x11, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, deactivationNumInactiveFrames) == 0x12, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, motionState) == 0x20, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, inertiaAndMassInv) == 0xD0, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, linearVelocity) == 0xE0, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, angularVelocity) == 0xF0, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, deactivationRefPosition) == 0x100, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, deactivationRefOrientation) == 0x120, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, savedMotion) == 0x128, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, savedQualityTypeIndex) == 0x130, "hkpFixedRigidMotion layout");
static_assert(offsetof(hkpFixedRigidMotion, pad132) == 0x132, "hkpFixedRigidMotion layout");

// hkpMaxSizeMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264b30), bases from its RTTI.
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

struct hkpMotion;
struct hkpMaxSizeMotion;

struct hkpMaxSizeMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMaxSizeMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMaxSizeMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpMaxSizeMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpMaxSizeMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpMaxSizeMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpMaxSizeMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpMaxSizeMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpMaxSizeMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpMaxSizeMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpMaxSizeMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpMaxSizeMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpMaxSizeMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpMaxSizeMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpMaxSizeMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpMaxSizeMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpMaxSizeMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpMaxSizeMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpMaxSizeMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpMaxSizeMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpMaxSizeMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpMaxSizeMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpMaxSizeMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpMaxSizeMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpMaxSizeMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpMaxSizeMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpMaxSizeMotion* self, hkpMotion* motionOut);
    /* 01A */ void (*setStepPosition)(hkpMaxSizeMotion* self, float position, float timestep);
    /* 01B */ void (*setStoredMotion)(hkpMaxSizeMotion* self, hkpMaxSizeMotion* savedMotion);
};
static_assert(sizeof(hkpMaxSizeMotion_vtbl) == 0xE0, "hkpMaxSizeMotion vtable");

struct hkpMaxSizeMotion : public hkpKeyframedRigidMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMaxSizeMotion();                 // slot 000

    // flat union member was: const hkpMaxSizeMotion_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkpMaxSizeMotion) == 0x140, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, memSizeAndFlags) == 0x08, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, referenceCount) == 0x0A, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, type) == 0x10, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, deactivationIntegrateCounter) == 0x11, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, deactivationNumInactiveFrames) == 0x12, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, motionState) == 0x20, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, inertiaAndMassInv) == 0xD0, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, linearVelocity) == 0xE0, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, angularVelocity) == 0xF0, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, deactivationRefPosition) == 0x100, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, deactivationRefOrientation) == 0x120, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, savedMotion) == 0x128, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, savedQualityTypeIndex) == 0x130, "hkpMaxSizeMotion layout");
static_assert(offsetof(hkpMaxSizeMotion, pad132) == 0x132, "hkpMaxSizeMotion layout");

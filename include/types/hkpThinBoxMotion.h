// hkpThinBoxMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432648b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBoxMotion at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBoxMotion=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMotionState.h"
#include "types/hkHalf.h"
#include "types/hkpBoxMotion.h"

struct hkpMaxSizeMotion;
struct hkpMotion;
struct hkpThinBoxMotion;

struct hkpThinBoxMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpThinBoxMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpThinBoxMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpThinBoxMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpThinBoxMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpThinBoxMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpThinBoxMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpThinBoxMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpThinBoxMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpThinBoxMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpThinBoxMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpThinBoxMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpThinBoxMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpThinBoxMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpThinBoxMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpThinBoxMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpThinBoxMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpThinBoxMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpThinBoxMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpThinBoxMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpThinBoxMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpThinBoxMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpThinBoxMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpThinBoxMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpThinBoxMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpThinBoxMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpThinBoxMotion* self, hkpMotion* motionOut);
};
static_assert(sizeof(hkpThinBoxMotion_vtbl) == 0xD0, "hkpThinBoxMotion vtable");

struct hkpThinBoxMotion : public hkpBoxMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpThinBoxMotion();                 // slot 000

    // flat union member was: const hkpThinBoxMotion_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkpThinBoxMotion) == 0x140, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, memSizeAndFlags) == 0x08, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, referenceCount) == 0x0A, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, type) == 0x10, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, deactivationIntegrateCounter) == 0x11, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, deactivationNumInactiveFrames) == 0x12, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, motionState) == 0x20, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, inertiaAndMassInv) == 0xD0, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, linearVelocity) == 0xE0, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, angularVelocity) == 0xF0, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, deactivationRefPosition) == 0x100, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, deactivationRefOrientation) == 0x120, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, savedMotion) == 0x128, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, savedQualityTypeIndex) == 0x130, "hkpThinBoxMotion layout");
static_assert(offsetof(hkpThinBoxMotion, pad132) == 0x132, "hkpThinBoxMotion layout");

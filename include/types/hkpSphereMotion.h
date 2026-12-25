// hkpSphereMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264bb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMotion at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMotion=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMotionState.h"
#include "types/hkHalf.h"
#include "types/hkpMotion.h"

struct hkpMaxSizeMotion;
struct hkpMotion;
struct hkpSphereMotion;

struct hkpSphereMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpSphereMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpSphereMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpSphereMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpSphereMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpSphereMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpSphereMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpSphereMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpSphereMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpSphereMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpSphereMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpSphereMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpSphereMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpSphereMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpSphereMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpSphereMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpSphereMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpSphereMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpSphereMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpSphereMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpSphereMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpSphereMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpSphereMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpSphereMotion* self, hkpMotion* motionOut);
};
static_assert(sizeof(hkpSphereMotion_vtbl) == 0xD0, "hkpSphereMotion vtable");

struct hkpSphereMotion : public hkpMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereMotion();                  // slot 000
    virtual void getInertiaLocal(void* inertiaOut) override; // slot 005  retail: sub_140b68fd0
    virtual void getInertiaWorld(void* inertiaOut) override; // slot 006  retail: sub_140b69010
    virtual void setInertiaLocal(void* inertia) override; // slot 007  retail: sub_140b69050
    virtual void setInertiaInvLocal(void* inertiaInv) override; // slot 008  retail: sub_140b690a0
    virtual void getInertiaInvLocal(void* inertiaInvOut) override; // slot 009  retail: sub_140b690d0
    virtual void getInertiaInvWorld(void* inertiaInvOut) override; // slot 00A  retail: sub_140b69100
    virtual void getProjectedPointVelocity(void* point, void* normal, void* velOut, void* invVirtMassOut) override; // slot 012  retail: sub_140b69130
    virtual void applyPointImpulse(void* impulse, void* point) override; // slot 014  retail: sub_140b69200
    virtual void applyAngularImpulse(void* impulse) override; // slot 015  retail: sub_140b69270
    virtual void applyForce(float deltaTime, void* force) override; // slot 016  retail: sub_140b692c0
    virtual void applyForce_17(float deltaTime, void* force) override; // slot 017  retail: sub_140b69290
    virtual void applyTorque(float deltaTime, void* torque) override; // slot 018  retail: sub_140b692f0

    // flat union member was: const hkpSphereMotion_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkpSphereMotion) == 0x140, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, memSizeAndFlags) == 0x08, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, referenceCount) == 0x0A, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, type) == 0x10, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, deactivationIntegrateCounter) == 0x11, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, deactivationNumInactiveFrames) == 0x12, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, motionState) == 0x20, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, inertiaAndMassInv) == 0xD0, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, linearVelocity) == 0xE0, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, angularVelocity) == 0xF0, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, deactivationRefPosition) == 0x100, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, deactivationRefOrientation) == 0x120, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, savedMotion) == 0x128, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, savedQualityTypeIndex) == 0x130, "hkpSphereMotion layout");
static_assert(offsetof(hkpSphereMotion, pad132) == 0x132, "hkpSphereMotion layout");

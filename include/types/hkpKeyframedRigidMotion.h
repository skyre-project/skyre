// hkpKeyframedRigidMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264ab0), bases from its RTTI.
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
struct hkpKeyframedRigidMotion;

struct hkpKeyframedRigidMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpKeyframedRigidMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpKeyframedRigidMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpKeyframedRigidMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpKeyframedRigidMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpKeyframedRigidMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpKeyframedRigidMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpKeyframedRigidMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpKeyframedRigidMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpKeyframedRigidMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpKeyframedRigidMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpKeyframedRigidMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpKeyframedRigidMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpKeyframedRigidMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpKeyframedRigidMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpKeyframedRigidMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpKeyframedRigidMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpKeyframedRigidMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpKeyframedRigidMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpKeyframedRigidMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpKeyframedRigidMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpKeyframedRigidMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpKeyframedRigidMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpKeyframedRigidMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpKeyframedRigidMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpKeyframedRigidMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpKeyframedRigidMotion* self, hkpMotion* motionOut);
    /* 01A */ void (*setStepPosition)(hkpKeyframedRigidMotion* self, float position, float timestep);
    /* 01B */ void (*setStoredMotion)(hkpKeyframedRigidMotion* self, hkpMaxSizeMotion* savedMotion);
};
static_assert(sizeof(hkpKeyframedRigidMotion_vtbl) == 0xE0, "hkpKeyframedRigidMotion vtable");

struct hkpKeyframedRigidMotion : public hkpMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpKeyframedRigidMotion();          // slot 000
    virtual void setMass(float mass) override;          // slot 003  retail: sub_140b67010
    virtual void setMassInv(float massInv) override;    // slot 004  retail: sub_140b67020
    virtual void getInertiaLocal(void* inertiaOut) override; // slot 005  retail: sub_140b67030
    virtual void getInertiaWorld(void* inertiaOut) override; // slot 006  retail: sub_140b67060
    virtual void setInertiaLocal(void* inertia) override; // slot 007  retail: sub_140b67050
    virtual void setInertiaInvLocal(void* inertiaInv) override; // slot 008  retail: sub_140b67080
    virtual void getInertiaInvLocal(void* inertiaInvOut) override; // slot 009  retail: sub_140b67090
    virtual void getInertiaInvWorld(void* inertiaInvOut) override; // slot 00A  retail: sub_140b670b0
    virtual void getProjectedPointVelocity(void* point, void* normal, void* velOut, void* invVirtMassOut) override; // slot 012  retail: sub_140b670d0
    virtual void applyLinearImpulse(void* impulse) override; // slot 013  retail: sub_140b67160
    virtual void applyPointImpulse(void* impulse, void* point) override; // slot 014  retail: sub_140b67170
    virtual void applyAngularImpulse(void* impulse) override; // slot 015  retail: sub_140b67180
    virtual void applyForce(float deltaTime, void* force) override; // slot 016  retail: sub_140b671a0
    virtual void applyForce_17(float deltaTime, void* force) override; // slot 017  retail: sub_140b67190
    virtual void applyTorque(float deltaTime, void* torque) override; // slot 018  retail: sub_140b671b0
    virtual void setStepPosition(float position, float timestep); // slot 01A
    virtual void setStoredMotion(hkpMaxSizeMotion* savedMotion); // slot 01B

    // flat union member was: const hkpKeyframedRigidMotion_vtbl* vtbl;     // classhdr: vtable access

};

static_assert(sizeof(hkpKeyframedRigidMotion) == 0x140, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, memSizeAndFlags) == 0x08, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, referenceCount) == 0x0A, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, type) == 0x10, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, deactivationIntegrateCounter) == 0x11, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, deactivationNumInactiveFrames) == 0x12, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, motionState) == 0x20, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, inertiaAndMassInv) == 0xD0, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, linearVelocity) == 0xE0, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, angularVelocity) == 0xF0, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, deactivationRefPosition) == 0x100, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, deactivationRefOrientation) == 0x120, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, savedMotion) == 0x128, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, savedQualityTypeIndex) == 0x130, "hkpKeyframedRigidMotion layout");
static_assert(offsetof(hkpKeyframedRigidMotion, pad132) == 0x132, "hkpKeyframedRigidMotion layout");

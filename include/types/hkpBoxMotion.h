// hkpBoxMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264930), bases from its RTTI.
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
struct hkpBoxMotion;

struct hkpBoxMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBoxMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBoxMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpBoxMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpBoxMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpBoxMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpBoxMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpBoxMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpBoxMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpBoxMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpBoxMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpBoxMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpBoxMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpBoxMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpBoxMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpBoxMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpBoxMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpBoxMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpBoxMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpBoxMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpBoxMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpBoxMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpBoxMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpBoxMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpBoxMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpBoxMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpBoxMotion* self, hkpMotion* motionOut);
};
static_assert(sizeof(hkpBoxMotion_vtbl) == 0xD0, "hkpBoxMotion vtable");

struct hkpBoxMotion : public hkpMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBoxMotion();                     // slot 000
    virtual void setMass(float mass) override;          // slot 003  retail: sub_140b69470
    virtual void getInertiaLocal(void* inertiaOut) override; // slot 005  retail: sub_140b69360
    virtual void getInertiaWorld(void* inertiaOut) override; // slot 006  retail: sub_140b693c0
    virtual void setInertiaLocal(void* inertia) override; // slot 007  retail: sub_140b69430
    virtual void setInertiaInvLocal(void* inertiaInv) override; // slot 008  retail: sub_140b69490
    virtual void getInertiaInvLocal(void* inertiaInvOut) override; // slot 009  retail: sub_140b694c0
    virtual void getInertiaInvWorld(void* inertiaInvOut) override; // slot 00A  retail: sub_140b69500
    virtual void getProjectedPointVelocity(void* point, void* normal, void* velOut, void* invVirtMassOut) override; // slot 012  retail: sub_140b69770
    virtual void applyPointImpulse(void* impulse, void* point) override; // slot 014  retail: sub_140b69560
    virtual void applyAngularImpulse(void* impulse) override; // slot 015  retail: sub_140b69640
    virtual void applyForce(float deltaTime, void* force) override; // slot 016  retail: sub_140b69710
    virtual void applyForce_17(float deltaTime, void* force) override; // slot 017  retail: sub_140b696e0
    virtual void applyTorque(float deltaTime, void* torque) override; // slot 018  retail: sub_140b69740

    // flat union member was: const hkpBoxMotion_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkpBoxMotion) == 0x140, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, memSizeAndFlags) == 0x08, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, referenceCount) == 0x0A, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, type) == 0x10, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, deactivationIntegrateCounter) == 0x11, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, deactivationNumInactiveFrames) == 0x12, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, motionState) == 0x20, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, inertiaAndMassInv) == 0xD0, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, linearVelocity) == 0xE0, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, angularVelocity) == 0xF0, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, deactivationRefPosition) == 0x100, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, deactivationRefOrientation) == 0x120, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, savedMotion) == 0x128, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, savedQualityTypeIndex) == 0x130, "hkpBoxMotion layout");
static_assert(offsetof(hkpBoxMotion, pad132) == 0x132, "hkpBoxMotion layout");

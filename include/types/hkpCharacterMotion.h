// hkpCharacterMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432649b0), bases from its RTTI.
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
struct hkpCharacterMotion;

struct hkpCharacterMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpCharacterMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpCharacterMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpCharacterMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpCharacterMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpCharacterMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpCharacterMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpCharacterMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpCharacterMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpCharacterMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpCharacterMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpCharacterMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpCharacterMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpCharacterMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpCharacterMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpCharacterMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpCharacterMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpCharacterMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpCharacterMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpCharacterMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpCharacterMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpCharacterMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpCharacterMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpCharacterMotion* self, hkpMotion* motionOut);
};
static_assert(sizeof(hkpCharacterMotion_vtbl) == 0xD0, "hkpCharacterMotion vtable");

struct hkpCharacterMotion : public hkpMotion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterMotion();               // slot 000
    virtual void getInertiaLocal(void* inertiaOut) override; // slot 005  retail: sub_140b69890
    virtual void getInertiaWorld(void* inertiaOut) override; // slot 006  retail: sub_140b698f0
    virtual void setInertiaLocal(void* inertia) override; // slot 007  retail: sub_140b69930
    virtual void setInertiaInvLocal(void* inertiaInv) override; // slot 008  retail: sub_140b69980
    virtual void getInertiaInvLocal(void* inertiaInvOut) override; // slot 009  retail: sub_140b699b0
    virtual void getInertiaInvWorld(void* inertiaInvOut) override; // slot 00A  retail: sub_140b699e0
    virtual void getProjectedPointVelocity(void* point, void* normal, void* velOut, void* invVirtMassOut) override; // slot 012  retail: sub_140b69a10
    virtual void applyPointImpulse(void* impulse, void* point) override; // slot 014  retail: sub_140b69ab0
    virtual void applyAngularImpulse(void* impulse) override; // slot 015  retail: sub_140b69b20
    virtual void applyForce(float deltaTime, void* force) override; // slot 016  retail: sub_140b69b70
    virtual void applyForce_17(float deltaTime, void* force) override; // slot 017  retail: sub_140b69b40
    virtual void applyTorque(float deltaTime, void* torque) override; // slot 018  retail: sub_140b69ba0

    // flat union member was: const hkpCharacterMotion_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkpCharacterMotion) == 0x140, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, memSizeAndFlags) == 0x08, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, referenceCount) == 0x0A, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, type) == 0x10, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, deactivationIntegrateCounter) == 0x11, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, deactivationNumInactiveFrames) == 0x12, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, motionState) == 0x20, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, inertiaAndMassInv) == 0xD0, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, linearVelocity) == 0xE0, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, angularVelocity) == 0xF0, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, deactivationRefPosition) == 0x100, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, deactivationRefOrientation) == 0x120, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, savedMotion) == 0x128, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, savedQualityTypeIndex) == 0x130, "hkpCharacterMotion layout");
static_assert(offsetof(hkpCharacterMotion, pad132) == 0x132, "hkpCharacterMotion layout");

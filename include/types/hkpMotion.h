// hkpMotion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264c30), bases from its RTTI.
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
#include "types/hkMotionState.h"
#include "types/hkHalf.h"
#include "types/hkReferencedObject.h"

struct hkpMaxSizeMotion;
struct hkpMotion;

struct hkpMotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMotion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMotion* self);
    /* 002 */ void (*calcContentStatistics)(hkpMotion* self, void* collector, void* class_);
    /* 003 */ void (*setMass)(hkpMotion* self, float mass);
    /* 004 */ void (*setMassInv)(hkpMotion* self, float massInv);
    /* 005 */ void (*getInertiaLocal)(hkpMotion* self, void* inertiaOut);
    /* 006 */ void (*getInertiaWorld)(hkpMotion* self, void* inertiaOut);
    /* 007 */ void (*setInertiaLocal)(hkpMotion* self, void* inertia);
    /* 008 */ void (*setInertiaInvLocal)(hkpMotion* self, void* inertiaInv);
    /* 009 */ void (*getInertiaInvLocal)(hkpMotion* self, void* inertiaInvOut);
    /* 00A */ void (*getInertiaInvWorld)(hkpMotion* self, void* inertiaInvOut);
    /* 00B */ void (*setCenterOfMassInLocal)(hkpMotion* self, void* centerOfMass);
    /* 00C */ void (*setPosition)(hkpMotion* self, void* position);
    /* 00D */ void (*setRotation)(hkpMotion* self, void* rotation);
    /* 00E */ void (*setPositionAndRotation)(hkpMotion* self, void* position, void* rotation);
    /* 00F */ void (*setTransform)(hkpMotion* self, void* transform);
    /* 010 */ void (*setLinearVelocity)(hkpMotion* self, void* newVel);
    /* 011 */ void (*setAngularVelocity)(hkpMotion* self, void* newVel);
    /* 012 */ void (*getProjectedPointVelocity)(hkpMotion* self, void* point, void* normal, void* velOut, void* invVirtMassOut);
    /* 013 */ void (*applyLinearImpulse)(hkpMotion* self, void* impulse);
    /* 014 */ void (*applyPointImpulse)(hkpMotion* self, void* impulse, void* point);
    /* 015 */ void (*applyAngularImpulse)(hkpMotion* self, void* impulse);
    /* 016 */ void (*applyForce)(hkpMotion* self, float deltaTime, void* force);
    /* 017 */ void (*applyForce_17)(hkpMotion* self, float deltaTime, void* force);
    /* 018 */ void (*applyTorque)(hkpMotion* self, float deltaTime, void* torque);
    /* 019 */ void (*getMotionStateAndVelocitiesAndDeactivationType)(hkpMotion* self, hkpMotion* motionOut);
};
static_assert(sizeof(hkpMotion_vtbl) == 0xD0, "hkpMotion vtable");

struct hkpMotion : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMotion();                        // slot 000
    virtual void setMass(float mass);                   // slot 003
    virtual void setMassInv(float massInv);             // slot 004
    virtual void getInertiaLocal(void* inertiaOut);     // slot 005
    virtual void getInertiaWorld(void* inertiaOut);     // slot 006
    virtual void setInertiaLocal(void* inertia);        // slot 007
    virtual void setInertiaInvLocal(void* inertiaInv);  // slot 008
    virtual void getInertiaInvLocal(void* inertiaInvOut); // slot 009
    virtual void getInertiaInvWorld(void* inertiaInvOut); // slot 00A
    virtual void setCenterOfMassInLocal(void* centerOfMass); // slot 00B
    virtual void setPosition(void* position);           // slot 00C
    virtual void setRotation(void* rotation);           // slot 00D
    virtual void setPositionAndRotation(void* position, void* rotation); // slot 00E
    virtual void setTransform(void* transform);         // slot 00F
    virtual void setLinearVelocity(void* newVel);       // slot 010
    virtual void setAngularVelocity(void* newVel);      // slot 011
    virtual void getProjectedPointVelocity(void* point, void* normal, void* velOut, void* invVirtMassOut); // slot 012
    virtual void applyLinearImpulse(void* impulse);     // slot 013
    virtual void applyPointImpulse(void* impulse, void* point); // slot 014
    virtual void applyAngularImpulse(void* impulse);    // slot 015
    virtual void applyForce(float deltaTime, void* force); // slot 016
    virtual void applyForce_17(float deltaTime, void* force); // slot 017
    virtual void applyTorque(float deltaTime, void* torque); // slot 018
    virtual void getMotionStateAndVelocitiesAndDeactivationType(hkpMotion* motionOut); // slot 019

    // flat union member was: const hkpMotion_vtbl* vtbl;                   // classhdr: vtable access

    uint8_t type;                             // 10
    uint8_t deactivationIntegrateCounter;     // 11
    uint16_t deactivationNumInactiveFrames[2]; // 12
    unsigned char _pad_16[0xA];
    hkMotionState motionState;                // 20
    clib::hkVector4f inertiaAndMassInv;       // D0
    clib::hkVector4f linearVelocity;          // E0
    clib::hkVector4f angularVelocity;         // F0
    clib::hkVector4f deactivationRefPosition[2]; // 100
    uint32_t deactivationRefOrientation[2];   // 120
    hkpMaxSizeMotion* savedMotion;            // 128
    uint16_t savedQualityTypeIndex;           // 130
    hkHalf pad132;                            // 132
    unsigned char _pad_134[0xC];
};

static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion layout");
static_assert(offsetof(hkpMotion, memSizeAndFlags) == 0x08, "hkpMotion layout");
static_assert(offsetof(hkpMotion, referenceCount) == 0x0A, "hkpMotion layout");
static_assert(offsetof(hkpMotion, type) == 0x10, "hkpMotion layout");
static_assert(offsetof(hkpMotion, deactivationIntegrateCounter) == 0x11, "hkpMotion layout");
static_assert(offsetof(hkpMotion, deactivationNumInactiveFrames) == 0x12, "hkpMotion layout");
static_assert(offsetof(hkpMotion, motionState) == 0x20, "hkpMotion layout");
static_assert(offsetof(hkpMotion, inertiaAndMassInv) == 0xD0, "hkpMotion layout");
static_assert(offsetof(hkpMotion, linearVelocity) == 0xE0, "hkpMotion layout");
static_assert(offsetof(hkpMotion, angularVelocity) == 0xF0, "hkpMotion layout");
static_assert(offsetof(hkpMotion, deactivationRefPosition) == 0x100, "hkpMotion layout");
static_assert(offsetof(hkpMotion, deactivationRefOrientation) == 0x120, "hkpMotion layout");
static_assert(offsetof(hkpMotion, savedMotion) == 0x128, "hkpMotion layout");
static_assert(offsetof(hkpMotion, savedQualityTypeIndex) == 0x130, "hkpMotion layout");
static_assert(offsetof(hkpMotion, pad132) == 0x132, "hkpMotion layout");

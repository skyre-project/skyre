// hkpMountedBallGun -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265710), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBallGun at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBallGun=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpBallGun.h"

struct hkpFirstPersonGunBulletListener;
struct hkpRigidBody;
struct hkpWorld;
struct hkpMountedBallGun;

struct hkpMountedBallGun_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMountedBallGun* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMountedBallGun* self);
    /* 002 */ void (*calcContentStatistics)(hkpMountedBallGun* self, void* collector, void* class_);
    /* 003 */ void (*initGun)(hkpMountedBallGun* self, hkpWorld* world);
    /* 004 */ void (*fireGun)(hkpMountedBallGun* self, hkpWorld* world, void* viewTransform);
    /* 005 */ void (*stepGun)(hkpMountedBallGun* self, float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb);
    /* 006 */ void (*quitGun)(hkpMountedBallGun* self, hkpWorld* world);
    /* 007 */ const char* (*getName)(hkpMountedBallGun* self);
    /* 008 */ void (*reset)(hkpMountedBallGun* self, hkpWorld* world);
};
static_assert(sizeof(hkpMountedBallGun_vtbl) == 0x48, "hkpMountedBallGun vtable");

struct hkpMountedBallGun : public hkpBallGun {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMountedBallGun();                // slot 000
    virtual void fireGun(hkpWorld* world, void* viewTransform) override; // slot 004  retail: sub_140ba83a0

    // flat union member was: const hkpMountedBallGun_vtbl* vtbl;           // classhdr: vtable access

    clib::hkVector4f position;                // 70
};

static_assert(sizeof(hkpMountedBallGun) == 0x80, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, memSizeAndFlags) == 0x08, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, referenceCount) == 0x0A, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, type) == 0x10, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, name) == 0x18, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, keyboardKey) == 0x20, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, listeners) == 0x28, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, bulletRadius) == 0x38, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, bulletVelocity) == 0x3C, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, bulletMass) == 0x40, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, damageMultiplier) == 0x44, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, maxBulletsInWorld) == 0x48, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, bulletOffsetFromCenter) == 0x50, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, addedBodies) == 0x60, "hkpMountedBallGun layout");
static_assert(offsetof(hkpMountedBallGun, position) == 0x70, "hkpMountedBallGun layout");

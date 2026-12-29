// hkpBallGun -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265cf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpFirstPersonGun at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpFirstPersonGun=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpFirstPersonGun.h"

struct hkpFirstPersonGunBulletListener;
struct hkpRigidBody;
struct hkpWorld;
struct hkpBallGun;

struct hkpBallGun_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBallGun* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBallGun* self);
    /* 002 */ void (*calcContentStatistics)(hkpBallGun* self, void* collector, void* class_);
    /* 003 */ void (*initGun)(hkpBallGun* self, hkpWorld* world);
    /* 004 */ void (*fireGun)(hkpBallGun* self, hkpWorld* world, void* viewTransform);
    /* 005 */ void (*stepGun)(hkpBallGun* self, float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb);
    /* 006 */ void (*quitGun)(hkpBallGun* self, hkpWorld* world);
    /* 007 */ const char* (*getName)(hkpBallGun* self);
    /* 008 */ void (*reset)(hkpBallGun* self, hkpWorld* world);
};
static_assert(sizeof(hkpBallGun_vtbl) == 0x48, "hkpBallGun vtable");

struct hkpBallGun : public hkpFirstPersonGun {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBallGun();                       // slot 000
    virtual void fireGun(hkpWorld* world, void* viewTransform) override; // slot 004  retail: sub_140ba7190
    virtual void reset(hkpWorld* world) override;       // slot 008  retail: sub_140ba7490

    // flat union member was: const hkpBallGun_vtbl* vtbl;                  // classhdr: vtable access

    float bulletRadius;                       // 38
    float bulletVelocity;                     // 3C
    float bulletMass;                         // 40
    float damageMultiplier;                   // 44
    int32_t maxBulletsInWorld;                // 48
    unsigned char _pad_4C[0x4];
    clib::hkVector4f bulletOffsetFromCenter;  // 50
    void* addedBodies;                        // 60
    unsigned char _pad_68[0x8];

    // ---- class methods ----
    SKD_METHOD void fireGun_140ba7190(hkpWorld* world /* src: GUESS (medium) */, void* a3__p); // sub_140ba7190
};

static_assert(sizeof(hkpBallGun) == 0x70, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, memSizeAndFlags) == 0x08, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, referenceCount) == 0x0A, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, type) == 0x10, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, name) == 0x18, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, keyboardKey) == 0x20, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, listeners) == 0x28, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, bulletRadius) == 0x38, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, bulletVelocity) == 0x3C, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, bulletMass) == 0x40, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, damageMultiplier) == 0x44, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, maxBulletsInWorld) == 0x48, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, bulletOffsetFromCenter) == 0x50, "hkpBallGun layout");
static_assert(offsetof(hkpBallGun, addedBodies) == 0x60, "hkpBallGun layout");

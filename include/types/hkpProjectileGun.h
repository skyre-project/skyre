// hkpProjectileGun -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266330), bases from its RTTI.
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
struct hkpGunProjectile;
struct hkpRigidBody;
struct hkpWorld;
struct hkpProjectileGun;

struct hkpProjectileGun_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpProjectileGun* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpProjectileGun* self);
    /* 002 */ void (*calcContentStatistics)(hkpProjectileGun* self, void* collector, void* class_);
    /* 003 */ void (*initGun)(hkpProjectileGun* self, hkpWorld* world);
    /* 004 */ void (*fireGun)(hkpProjectileGun* self, hkpWorld* world, void* viewTransform);
    /* 005 */ void (*stepGun)(hkpProjectileGun* self, float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb);
    /* 006 */ void (*quitGun)(hkpProjectileGun* self, hkpWorld* world);
    /* 007 */ const char* (*getName)(hkpProjectileGun* self);
    /* 008 */ void (*reset)(hkpProjectileGun* self, hkpWorld* world);
    /* 009 */ void (*onGunFired)(hkpProjectileGun* self, hkpWorld* world, void* viewTransform);
    /* 00A */ void (*onUpdate)(hkpProjectileGun* self, float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb);
};
static_assert(sizeof(hkpProjectileGun_vtbl) == 0x58, "hkpProjectileGun vtable");

struct hkpProjectileGun : public hkpFirstPersonGun {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpProjectileGun();                 // slot 000
    virtual void fireGun(hkpWorld* world, void* viewTransform) override; // slot 004  retail: sub_140ba8d20
    virtual void stepGun(float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb) override; // slot 005  retail: sub_140ba8ce0
    virtual void reset(hkpWorld* world) override;       // slot 008  retail: sub_140ba8d40
    virtual void onGunFired(hkpWorld* world, void* viewTransform); // slot 009
    virtual void onUpdate(float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb); // slot 00A

    // flat union member was: const hkpProjectileGun_vtbl* vtbl;            // classhdr: vtable access

    int32_t maxProjectiles;                   // 38
    float reloadTime;                         // 3C
    float reload;                             // 40
    unsigned char _pad_44[0x4];
    clib::hkArrayOf<hkpGunProjectile*> projectiles; // 48  // src: HAVOK_SDK (type)
    hkpWorld* world;                          // 58  // src: HAVOK_SDK (type)
    void* destructionWorld;                   // 60

    // ---- class methods ----
    SKD_METHOD uint64_t stepGun_140ba8ce0(float value /* src: GUESS (low) */, uint64_t transformIn /* src: GUESS (medium) */, uint64_t bodyIn /* src: GUESS (medium) */, int modeIn /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (medium) */, bool resetFlag /* src: GUESS (medium) */); // sub_140ba8ce0
    SKD_METHOD void fireGun_140ba8d20();                // sub_140ba8d20
    SKD_METHOD void clearHitProjectiles();              // sub_140ba8f70
};

static_assert(sizeof(hkpProjectileGun) == 0x68, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, memSizeAndFlags) == 0x08, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, referenceCount) == 0x0A, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, type) == 0x10, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, name) == 0x18, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, keyboardKey) == 0x20, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, listeners) == 0x28, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, maxProjectiles) == 0x38, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, reloadTime) == 0x3C, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, reload) == 0x40, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, projectiles) == 0x48, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, world) == 0x58, "hkpProjectileGun layout");
static_assert(offsetof(hkpProjectileGun, destructionWorld) == 0x60, "hkpProjectileGun layout");

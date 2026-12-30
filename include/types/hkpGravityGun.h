// hkpGravityGun -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265960), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpGravityGun/hkpGravityGun.cpp;
// keep it in step with the class file.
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
struct hkpGravityGun;

struct hkpGravityGun_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGravityGun* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGravityGun* self);
    /* 002 */ void (*calcContentStatistics)(hkpGravityGun* self, void* collector, void* class_);
    /* 003 */ void (*initGun)(hkpGravityGun* self, hkpWorld* world);
    /* 004 */ void (*fireGun)(hkpGravityGun* self, hkpWorld* world, void* viewTransform);
    /* 005 */ void (*stepGun)(hkpGravityGun* self, float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb);
    /* 006 */ void (*quitGun)(hkpGravityGun* self, hkpWorld* world);
    /* 007 */ const char* (*getName)(hkpGravityGun* self);
    /* 008 */ void (*reset)(hkpGravityGun* self, hkpWorld* world);
};
static_assert(sizeof(hkpGravityGun_vtbl) == 0x48, "hkpGravityGun vtable");

struct hkpGravityGun : public hkpFirstPersonGun {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGravityGun();                    // slot 000
    virtual void stepGun(float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb) override; // slot 005  retail: sub_140ba7830
    virtual void reset(hkpWorld* world) override;       // slot 008  retail: sub_140ba79b0

    // flat union member was: const hkpGravityGun_vtbl* vtbl;               // classhdr: vtable access

    clib::hkArrayOf<hkpRigidBody*> grabbedBodies; // 38  // src: HAVOK_SDK (type)
    int32_t maxNumObjectsPicked;              // 48
    float maxMassOfObjectPicked;              // 4C
    float maxDistOfObjectPicked;              // 50
    float impulseAppliedWhenObjectNotPicked;  // 54
    float throwVelocity;                      // 58
    unsigned char _pad_5C[0x4];
    clib::hkVector4f capturedObjectPosition;  // 60
    clib::hkVector4f capturedObjectsOffset;   // 70

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* pickBody(void* a2__p, void* skipBody /* src: GUESS (medium) */, char* world /* src: GUESS (medium) */); // sub_140ba79e0
    SKD_METHOD void takeObject(char* body /* src: GUESS (high) */);            // sub_140ba7ca0
    SKD_METHOD void* dropObject(int index /* src: GUESS (medium) */);             // sub_140ba7d20
    SKD_METHOD void* gravityGunPull(void* a2__p, void* characterBody, void* world); // sub_140ba7db0
    SKD_METHOD long long gravityGunPush(void* a2__p, void* a3__p, void* characterBody /* src: GUESS (medium) */); // sub_140ba7e70
};

static_assert(sizeof(hkpGravityGun) == 0x80, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, memSizeAndFlags) == 0x08, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, referenceCount) == 0x0A, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, type) == 0x10, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, name) == 0x18, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, keyboardKey) == 0x20, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, listeners) == 0x28, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, grabbedBodies) == 0x38, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, maxNumObjectsPicked) == 0x48, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, maxMassOfObjectPicked) == 0x4C, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, maxDistOfObjectPicked) == 0x50, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, impulseAppliedWhenObjectNotPicked) == 0x54, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, throwVelocity) == 0x58, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, capturedObjectPosition) == 0x60, "hkpGravityGun layout");
static_assert(offsetof(hkpGravityGun, capturedObjectsOffset) == 0x70, "hkpGravityGun layout");

// hkpFirstPersonGun -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265640), bases from its RTTI.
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
#include "types/hkReferencedObject.h"

struct hkpFirstPersonGunBulletListener;
struct hkpRigidBody;
struct hkpWorld;
struct hkpFirstPersonGun;

struct hkpFirstPersonGun_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpFirstPersonGun* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpFirstPersonGun* self);
    /* 002 */ void (*calcContentStatistics)(hkpFirstPersonGun* self, void* collector, void* class_);
    /* 003 */ void (*initGun)(hkpFirstPersonGun* self, hkpWorld* world);
    /* 004 */ void (*fireGun)(hkpFirstPersonGun* self, hkpWorld* world, void* viewTransform);
    /* 005 */ void (*stepGun)(hkpFirstPersonGun* self, float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb);
    /* 006 */ void (*quitGun)(hkpFirstPersonGun* self, hkpWorld* world);
    /* 007 */ const char* (*getName)(hkpFirstPersonGun* self);
    /* 008 */ void (*reset)(hkpFirstPersonGun* self, hkpWorld* world);
};
static_assert(sizeof(hkpFirstPersonGun_vtbl) == 0x48, "hkpFirstPersonGun vtable");

struct hkpFirstPersonGun : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpFirstPersonGun();                // slot 000
    virtual void initGun(hkpWorld* world);              // slot 003
    virtual void fireGun(hkpWorld* world, void* viewTransform); // slot 004
    virtual void stepGun(float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb); // slot 005
    virtual void quitGun(hkpWorld* world);              // slot 006
    virtual const char* getName();                      // slot 007
    virtual void reset(hkpWorld* world);                // slot 008

    // flat union member was: const hkpFirstPersonGun_vtbl* vtbl;           // classhdr: vtable access

    uint8_t type;                             // 10
    unsigned char _pad_11[0x7];
    clib::hkStringPtr name;                   // 18
    uint8_t keyboardKey;                      // 20
    unsigned char _pad_21[0x7];
    clib::hkArrayOf<hkpFirstPersonGunBulletListener*> listeners; // 28  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkpFirstPersonGun) == 0x38, "hkpFirstPersonGun layout");
static_assert(offsetof(hkpFirstPersonGun, memSizeAndFlags) == 0x08, "hkpFirstPersonGun layout");
static_assert(offsetof(hkpFirstPersonGun, referenceCount) == 0x0A, "hkpFirstPersonGun layout");
static_assert(offsetof(hkpFirstPersonGun, type) == 0x10, "hkpFirstPersonGun layout");
static_assert(offsetof(hkpFirstPersonGun, name) == 0x18, "hkpFirstPersonGun layout");
static_assert(offsetof(hkpFirstPersonGun, keyboardKey) == 0x20, "hkpFirstPersonGun layout");
static_assert(offsetof(hkpFirstPersonGun, listeners) == 0x28, "hkpFirstPersonGun layout");

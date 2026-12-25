// hkpGunProjectile -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpContactListener at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpContactListener=10
// inherit.py: was __vftable_hkpContactListener_ -> the vtable pointer of base hkpContactListener at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpContactListener.h"

struct hkpProjectileGun;
struct hkpRigidBody;
struct hkpGunProjectile;

struct hkpGunProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGunProjectile* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGunProjectile* self);
    /* 002 */ void (*calcContentStatistics)(hkpGunProjectile* self, void* collector, void* class_);
    /* 003 */ void* onDestroy;  // src: LE_MAP
    /* 004 */ void* onHit;  // src: LE_MAP
    /* 005 */ void* onUpdate;  // src: LE_MAP
};
static_assert(sizeof(hkpGunProjectile_vtbl) == 0x30, "hkpGunProjectile vtable");

struct hkpGunProjectile : public hkReferencedObject, public hkpContactListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGunProjectile();                 // slot 000
    virtual void onDestroy();                           // slot 003  signature unknown
    virtual void onHit();                               // slot 004  signature unknown
    virtual void onUpdate();                            // slot 005  signature unknown

    // flat union member was: const hkpGunProjectile_vtbl* vtbl;            // classhdr: vtable access

    uint8_t flags;                            // 18
    unsigned char _pad_19[0x7];
    hkpRigidBody* body;                       // 20
    float existanceTime;                      // 28
    unsigned char _pad_2C[0x4];
    hkpProjectileGun* gun;                    // 30
};

static_assert(sizeof(hkpGunProjectile) == 0x38, "hkpGunProjectile layout");
static_assert(offsetof(hkpGunProjectile, memSizeAndFlags) == 0x08, "hkpGunProjectile layout");
static_assert(offsetof(hkpGunProjectile, referenceCount) == 0x0A, "hkpGunProjectile layout");
// inherit.py: base hkpContactListener at 0x10 (was offsetof(hkpGunProjectile, __vftable_hkpContactListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpGunProjectile, flags) == 0x18, "hkpGunProjectile layout");
static_assert(offsetof(hkpGunProjectile, body) == 0x20, "hkpGunProjectile layout");
static_assert(offsetof(hkpGunProjectile, existanceTime) == 0x28, "hkpGunProjectile layout");
static_assert(offsetof(hkpGunProjectile, gun) == 0x30, "hkpGunProjectile layout");

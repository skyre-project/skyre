// hkpFirstPersonGunBulletListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpFirstPersonGunBulletListener;

struct hkpFirstPersonGunBulletListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpFirstPersonGunBulletListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpFirstPersonGunBulletListener* self);
    /* 002 */ void (*calcContentStatistics)(hkpFirstPersonGunBulletListener* self, void* collector, void* class_);
};
static_assert(sizeof(hkpFirstPersonGunBulletListener_vtbl) == 0x18, "hkpFirstPersonGunBulletListener vtable");

struct hkpFirstPersonGunBulletListener {
    union {
    void* __vftable;                          // 00
    const hkpFirstPersonGunBulletListener_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpFirstPersonGunBulletListener) == 0x10, "hkpFirstPersonGunBulletListener layout");
static_assert(offsetof(hkpFirstPersonGunBulletListener, __vftable) == 0x00, "hkpFirstPersonGunBulletListener layout");
static_assert(offsetof(hkpFirstPersonGunBulletListener, memSizeAndFlags) == 0x08, "hkpFirstPersonGunBulletListener layout");
static_assert(offsetof(hkpFirstPersonGunBulletListener, referenceCount) == 0x0A, "hkpFirstPersonGunBulletListener layout");

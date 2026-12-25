// hkpFixedBufferRayHitCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpRayHitCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpRayHitCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpRayHitCollector.h"

struct hkpCollidable;
struct hkpWorldRayCastOutput;
struct hkpFixedBufferRayHitCollector;

struct hkpFixedBufferRayHitCollector_vtbl {
    /* 000 */ void (*addRayHit)(hkpFixedBufferRayHitCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(hkpFixedBufferRayHitCollector* self, unsigned int flags);
};
static_assert(sizeof(hkpFixedBufferRayHitCollector_vtbl) == 0x10, "hkpFixedBufferRayHitCollector vtable");

struct hkpFixedBufferRayHitCollector : public hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpFixedBufferRayHitCollector();    // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_141126710

    // flat union member was: const hkpFixedBufferRayHitCollector_vtbl* vtbl; // classhdr: vtable access

    hkpWorldRayCastOutput* rayCastOutputBase; // 10
    hkpWorldRayCastOutput* nextFreeOutput;    // 18
    int32_t capacity;                         // 20
    int32_t numOutputs;                       // 24
    hkpCollidable* collidableOnPpu;           // 28
};

static_assert(sizeof(hkpFixedBufferRayHitCollector) == 0x30, "hkpFixedBufferRayHitCollector layout");
static_assert(offsetof(hkpFixedBufferRayHitCollector, earlyOutHitFraction) == 0x08, "hkpFixedBufferRayHitCollector layout");
static_assert(offsetof(hkpFixedBufferRayHitCollector, rayCastOutputBase) == 0x10, "hkpFixedBufferRayHitCollector layout");
static_assert(offsetof(hkpFixedBufferRayHitCollector, nextFreeOutput) == 0x18, "hkpFixedBufferRayHitCollector layout");
static_assert(offsetof(hkpFixedBufferRayHitCollector, capacity) == 0x20, "hkpFixedBufferRayHitCollector layout");
static_assert(offsetof(hkpFixedBufferRayHitCollector, numOutputs) == 0x24, "hkpFixedBufferRayHitCollector layout");
static_assert(offsetof(hkpFixedBufferRayHitCollector, collidableOnPpu) == 0x28, "hkpFixedBufferRayHitCollector layout");

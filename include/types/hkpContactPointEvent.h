// hkpContactPointEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpCollisionEvent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpCollisionEvent.h"

struct hkContactPoint;
struct hkpContactPointProperties;
struct hkpVelocityAccumulator;

struct hkpContactPointEvent : public hkpCollisionEvent {
    int32_t type;                             // 20
    unsigned char _pad_24[0x4];
    hkContactPoint* contactPoint;             // 28
    hkpContactPointProperties* contactPointProperties; // 30
    bool firingCallbacksForFullManifold;      // 38
    bool firstCallbackForFullManifold;        // 39
    bool lastCallbackForFullManifold;         // 3A
    unsigned char _pad_3B[0x5];
    float* separatingVelocity;                // 40
    float* rotateNormal;                      // 48
    uint32_t* shapeKeyStorage;                // 50
    hkpVelocityAccumulator* accumulators[2];  // 58
};

static_assert(sizeof(hkpContactPointEvent) == 0x68, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, type) == 0x20, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, contactPoint) == 0x28, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, contactPointProperties) == 0x30, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, firingCallbacksForFullManifold) == 0x38, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, firstCallbackForFullManifold) == 0x39, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, lastCallbackForFullManifold) == 0x3A, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, separatingVelocity) == 0x40, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, rotateNormal) == 0x48, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, shapeKeyStorage) == 0x50, "hkpContactPointEvent layout");
static_assert(offsetof(hkpContactPointEvent, accumulators) == 0x58, "hkpContactPointEvent layout");

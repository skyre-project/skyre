// hkpCollisionQualityInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

// The dispatcher keeps its qualities on 16-byte boundaries.
struct alignas(16) hkpCollisionQualityInfo {
    float keepContact;                        // 00
    float create4dContact;                    // 04
    float createContact;                      // 08
    float manifoldTimDistance;                // 0C
    int32_t useContinuousPhysics;             // 10
    bool useSimpleToiHandling;                // 14
    unsigned char _pad_15[0x3];
    float minSeparation;                      // 18
    float minExtraSeparation;                 // 1C
    float minSafeDeltaTime;                   // 20
    float minAbsoluteSafeDeltaTime;           // 24
    float toiSeparation;                      // 28
    float toiExtraSeparation;                 // 2C
    float toiAccuracy;                        // 30
    float maxContraintViolation;              // 34
    float minToiDeltaTime;                    // 38
    uint16_t constraintPriority;              // 3C
    bool enableToiWeldRejection;              // 3E
    unsigned char _pad_3F[0x1];
};

static_assert(sizeof(hkpCollisionQualityInfo) == 0x40, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, keepContact) == 0x00, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, create4dContact) == 0x04, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, createContact) == 0x08, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, manifoldTimDistance) == 0x0C, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, useContinuousPhysics) == 0x10, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, useSimpleToiHandling) == 0x14, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, minSeparation) == 0x18, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, minExtraSeparation) == 0x1C, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, minSafeDeltaTime) == 0x20, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, minAbsoluteSafeDeltaTime) == 0x24, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, toiSeparation) == 0x28, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, toiExtraSeparation) == 0x2C, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, toiAccuracy) == 0x30, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, maxContraintViolation) == 0x34, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, minToiDeltaTime) == 0x38, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, constraintPriority) == 0x3C, "hkpCollisionQualityInfo layout");
static_assert(offsetof(hkpCollisionQualityInfo, enableToiWeldRejection) == 0x3E, "hkpCollisionQualityInfo layout");

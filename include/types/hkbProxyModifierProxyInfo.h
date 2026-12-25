// hkbProxyModifierProxyInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ee00), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbProxyModifierProxyInfo {
    float dynamicFriction;                    // 00
    float staticFriction;                     // 04
    float keepContactTolerance;               // 08
    unsigned char _pad_C[0x4];
    clib::hkVector4f up;                      // 10
    float keepDistance;                       // 20
    float contactAngleSensitivity;            // 24
    uint32_t userPlanes;                      // 28
    float maxCharacterSpeedForSolver;         // 2C
    float characterStrength;                  // 30
    float characterMass;                      // 34
    float maxSlope;                           // 38
    float penetrationRecoverySpeed;           // 3C
    int32_t maxCastIterations;                // 40
    bool refreshManifoldInCheckSupport;       // 44
    unsigned char _pad_45[0xB];
};

static_assert(sizeof(hkbProxyModifierProxyInfo) == 0x50, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, dynamicFriction) == 0x00, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, staticFriction) == 0x04, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, keepContactTolerance) == 0x08, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, up) == 0x10, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, keepDistance) == 0x20, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, contactAngleSensitivity) == 0x24, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, userPlanes) == 0x28, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, maxCharacterSpeedForSolver) == 0x2C, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, characterStrength) == 0x30, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, characterMass) == 0x34, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, maxSlope) == 0x38, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, penetrationRecoverySpeed) == 0x3C, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, maxCastIterations) == 0x40, "hkbProxyModifierProxyInfo layout");
static_assert(offsetof(hkbProxyModifierProxyInfo, refreshManifoldInCheckSupport) == 0x44, "hkbProxyModifierProxyInfo layout");

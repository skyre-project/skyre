// hkbHandIkModifierHand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ea30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbHandIkModifierHand {
    clib::hkVector4f elbowAxisLS;             // 00
    clib::hkVector4f backHandNormalLS;        // 10
    clib::hkVector4f handOffsetLS;            // 20
    clib::hkQuaternionf handOrienationOffsetLS; // 30
    float maxElbowAngleDegrees;               // 40
    float minElbowAngleDegrees;               // 44
    int16_t shoulderIndex;                    // 48
    int16_t shoulderSiblingIndex;             // 4A
    int16_t elbowIndex;                       // 4C
    int16_t elbowSiblingIndex;                // 4E
    int16_t wristIndex;                       // 50
    bool enforceEndPosition;                  // 52
    bool enforceEndRotation;                  // 53
    unsigned char _pad_54[0x4];
    clib::hkStringPtr localFrameName;         // 58
};

static_assert(sizeof(hkbHandIkModifierHand) == 0x60, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, elbowAxisLS) == 0x00, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, backHandNormalLS) == 0x10, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, handOffsetLS) == 0x20, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, handOrienationOffsetLS) == 0x30, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, maxElbowAngleDegrees) == 0x40, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, minElbowAngleDegrees) == 0x44, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, shoulderIndex) == 0x48, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, shoulderSiblingIndex) == 0x4A, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, elbowIndex) == 0x4C, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, elbowSiblingIndex) == 0x4E, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, wristIndex) == 0x50, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, enforceEndPosition) == 0x52, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, enforceEndRotation) == 0x53, "hkbHandIkModifierHand layout");
static_assert(offsetof(hkbHandIkModifierHand, localFrameName) == 0x58, "hkbHandIkModifierHand layout");

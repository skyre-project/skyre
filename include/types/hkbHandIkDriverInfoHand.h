// hkbHandIkDriverInfoHand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c530), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbHandIkDriverInfoHand {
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

static_assert(sizeof(hkbHandIkDriverInfoHand) == 0x60, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, elbowAxisLS) == 0x00, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, backHandNormalLS) == 0x10, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, handOffsetLS) == 0x20, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, handOrienationOffsetLS) == 0x30, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, maxElbowAngleDegrees) == 0x40, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, minElbowAngleDegrees) == 0x44, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, shoulderIndex) == 0x48, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, shoulderSiblingIndex) == 0x4A, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, elbowIndex) == 0x4C, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, elbowSiblingIndex) == 0x4E, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, wristIndex) == 0x50, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, enforceEndPosition) == 0x52, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, enforceEndRotation) == 0x53, "hkbHandIkDriverInfoHand layout");
static_assert(offsetof(hkbHandIkDriverInfoHand, localFrameName) == 0x58, "hkbHandIkDriverInfoHand layout");

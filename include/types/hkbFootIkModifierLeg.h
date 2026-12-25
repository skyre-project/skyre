// hkbFootIkModifierLeg -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e570), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEventProperty.h"


struct hkbFootIkModifierLeg {
    clib::hkQsTransformf originalAnkleTransformMS; // 00
    clib::hkQuaternionf prevAnkleRotLS;       // 30
    clib::hkVector4f kneeAxisLS;              // 40
    clib::hkVector4f footEndLS;               // 50
    hkbEventProperty ungroundedEvent;         // 60
    float footPlantedAnkleHeightMS;           // 70
    float footRaisedAnkleHeightMS;            // 74
    float maxAnkleHeightMS;                   // 78
    float minAnkleHeightMS;                   // 7C
    float maxKneeAngleDegrees;                // 80
    float minKneeAngleDegrees;                // 84
    float verticalError;                      // 88
    float maxAnkleAngleDegrees;               // 8C
    int16_t hipIndex;                         // 90
    int16_t kneeIndex;                        // 92
    int16_t ankleIndex;                       // 94
    bool hitSomething;                        // 96
    bool isPlantedMS;                         // 97
    bool isOriginalAnkleTransformMSSet;       // 98
    unsigned char _pad_99[0x7];
};

static_assert(sizeof(hkbFootIkModifierLeg) == 0xA0, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, originalAnkleTransformMS) == 0x00, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, prevAnkleRotLS) == 0x30, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, kneeAxisLS) == 0x40, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, footEndLS) == 0x50, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, ungroundedEvent) == 0x60, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, footPlantedAnkleHeightMS) == 0x70, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, footRaisedAnkleHeightMS) == 0x74, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, maxAnkleHeightMS) == 0x78, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, minAnkleHeightMS) == 0x7C, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, maxKneeAngleDegrees) == 0x80, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, minKneeAngleDegrees) == 0x84, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, verticalError) == 0x88, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, maxAnkleAngleDegrees) == 0x8C, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, hipIndex) == 0x90, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, kneeIndex) == 0x92, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, ankleIndex) == 0x94, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, hitSomething) == 0x96, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, isPlantedMS) == 0x97, "hkbFootIkModifierLeg layout");
static_assert(offsetof(hkbFootIkModifierLeg, isOriginalAnkleTransformMSSet) == 0x98, "hkbFootIkModifierLeg layout");

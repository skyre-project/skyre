// hkbFootIkDriverInfoLeg -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c460), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbFootIkDriverInfoLeg {
    clib::hkQuaternionf prevAnkleRotLS;       // 00
    clib::hkVector4f kneeAxisLS;              // 10
    clib::hkVector4f footEndLS;               // 20
    float footPlantedAnkleHeightMS;           // 30
    float footRaisedAnkleHeightMS;            // 34
    float maxAnkleHeightMS;                   // 38
    float minAnkleHeightMS;                   // 3C
    float maxKneeAngleDegrees;                // 40
    float minKneeAngleDegrees;                // 44
    float maxAnkleAngleDegrees;               // 48
    int16_t hipIndex;                         // 4C
    int16_t kneeIndex;                        // 4E
    int16_t ankleIndex;                       // 50
    unsigned char _pad_52[0xE];
};

static_assert(sizeof(hkbFootIkDriverInfoLeg) == 0x60, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, prevAnkleRotLS) == 0x00, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, kneeAxisLS) == 0x10, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, footEndLS) == 0x20, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, footPlantedAnkleHeightMS) == 0x30, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, footRaisedAnkleHeightMS) == 0x34, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, maxAnkleHeightMS) == 0x38, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, minAnkleHeightMS) == 0x3C, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, maxKneeAngleDegrees) == 0x40, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, minKneeAngleDegrees) == 0x44, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, maxAnkleAngleDegrees) == 0x48, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, hipIndex) == 0x4C, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, kneeIndex) == 0x4E, "hkbFootIkDriverInfoLeg layout");
static_assert(offsetof(hkbFootIkDriverInfoLeg, ankleIndex) == 0x50, "hkbFootIkDriverInfoLeg layout");

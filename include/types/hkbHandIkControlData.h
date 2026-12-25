// hkbHandIkControlData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e910), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkbHandle;

struct hkbHandIkControlData {
    clib::hkVector4f targetPosition;          // 00
    clib::hkQuaternionf targetRotation;       // 10
    clib::hkVector4f targetNormal;            // 20
    hkbHandle* targetHandle;                  // 30
    float transformOnFraction;                // 38
    float normalOnFraction;                   // 3C
    float fadeInDuration;                     // 40
    float fadeOutDuration;                    // 44
    float extrapolationTimeStep;              // 48
    float handleChangeSpeed;                  // 4C
    int8_t handleChangeMode;                  // 50
    bool fixUp;                               // 51
    unsigned char _pad_52[0xE];
};

static_assert(sizeof(hkbHandIkControlData) == 0x60, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, targetPosition) == 0x00, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, targetRotation) == 0x10, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, targetNormal) == 0x20, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, targetHandle) == 0x30, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, transformOnFraction) == 0x38, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, normalOnFraction) == 0x3C, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, fadeInDuration) == 0x40, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, fadeOutDuration) == 0x44, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, extrapolationTimeStep) == 0x48, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, handleChangeSpeed) == 0x4C, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, handleChangeMode) == 0x50, "hkbHandIkControlData layout");
static_assert(offsetof(hkbHandIkControlData, fixUp) == 0x51, "hkbHandIkControlData layout");

// hkMotionState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b7b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkSweptTransform.h"
#include "types/hkHalf.h"


struct hkMotionState {
    clib::hkTransformf transform;             // 00
    hkSweptTransform sweptTransform;          // 40
    clib::hkVector4f deltaAngle;              // 90
    float objectRadius;                       // A0
    hkHalf linearDamping;                     // A4
    hkHalf angularDamping;                    // A6
    hkHalf timeFactor;                        // A8
    unsigned char maxLinearVelocity[0x1];             // AA
    unsigned char maxAngularVelocity[0x1];            // AB
    uint8_t deactivationClass;                // AC
    unsigned char _pad_AD[0x3];
};

static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState layout");
static_assert(offsetof(hkMotionState, transform) == 0x00, "hkMotionState layout");
static_assert(offsetof(hkMotionState, sweptTransform) == 0x40, "hkMotionState layout");
static_assert(offsetof(hkMotionState, deltaAngle) == 0x90, "hkMotionState layout");
static_assert(offsetof(hkMotionState, objectRadius) == 0xA0, "hkMotionState layout");
static_assert(offsetof(hkMotionState, linearDamping) == 0xA4, "hkMotionState layout");
static_assert(offsetof(hkMotionState, angularDamping) == 0xA6, "hkMotionState layout");
static_assert(offsetof(hkMotionState, timeFactor) == 0xA8, "hkMotionState layout");
static_assert(offsetof(hkMotionState, maxLinearVelocity) == 0xAA, "hkMotionState layout");
static_assert(offsetof(hkMotionState, maxAngularVelocity) == 0xAB, "hkMotionState layout");
static_assert(offsetof(hkMotionState, deactivationClass) == 0xAC, "hkMotionState layout");

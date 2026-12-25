// hkpSurfaceConstraintInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpSurfaceConstraintInfo {
    clib::hkVector4f plane;                   // 00
    clib::hkVector4f velocity;                // 10
    float staticFriction;                     // 20
    float extraUpStaticFriction;              // 24
    float extraDownStaticFriction;            // 28
    float dynamicFriction;                    // 2C
    int32_t priority;                         // 30
    unsigned char _pad_34[0xC];
};

static_assert(sizeof(hkpSurfaceConstraintInfo) == 0x40, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, plane) == 0x00, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, velocity) == 0x10, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, staticFriction) == 0x20, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, extraUpStaticFriction) == 0x24, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, extraDownStaticFriction) == 0x28, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, dynamicFriction) == 0x2C, "hkpSurfaceConstraintInfo layout");
static_assert(offsetof(hkpSurfaceConstraintInfo, priority) == 0x30, "hkpSurfaceConstraintInfo layout");

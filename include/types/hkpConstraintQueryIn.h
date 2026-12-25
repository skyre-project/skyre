// hkpConstraintQueryIn -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintQueryStepInfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintQueryStepInfo.h"

struct hkpConstraintInstance;
struct hkpVelocityAccumulator;
struct hkpViolatedConstraintArray;

struct hkpConstraintQueryIn : public hkpConstraintQueryStepInfo {
    hkpVelocityAccumulator* bodyA;            // 30
    hkpVelocityAccumulator* bodyB;            // 38
    clib::hkTransformf* transformA;           // 40
    clib::hkTransformf* transformB;           // 48
    float tau;                                // 50
    float damping;                            // 54
    unsigned char _pad_58[0x8];
    clib::hkVector4f maxConstraintViolationSqrd; // 60
    hkpConstraintInstance* constraintInstance; // 70
    void* constraintRuntime;                  // 78
    hkpViolatedConstraintArray* violatedConstraints; // 80
    uint32_t accumulatorAIndex;               // 88
    uint32_t accumulatorBIndex;               // 8C
    void* constraintRuntimeInMainMemory;      // 90
    unsigned char _pad_98[0x8];
};

static_assert(sizeof(hkpConstraintQueryIn) == 0xA0, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, bodyA) == 0x30, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, bodyB) == 0x38, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, transformA) == 0x40, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, transformB) == 0x48, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, tau) == 0x50, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, damping) == 0x54, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, maxConstraintViolationSqrd) == 0x60, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, constraintInstance) == 0x70, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, constraintRuntime) == 0x78, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, violatedConstraints) == 0x80, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, accumulatorAIndex) == 0x88, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, accumulatorBIndex) == 0x8C, "hkpConstraintQueryIn layout");
static_assert(offsetof(hkpConstraintQueryIn, constraintRuntimeInMainMemory) == 0x90, "hkpConstraintQueryIn layout");

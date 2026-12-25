// hkpConstraintMotorInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkp1dBilateralConstraintStatus=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkp1dBilateralConstraintStatus.h"
#include "types/hkpSolverResults.h"

struct hkpConstraintQueryStepInfo;

struct hkpConstraintMotorInput : public hkp1dBilateralConstraintStatus {
    unsigned char _pad_4[0x4];
    hkpConstraintQueryStepInfo* stepInfo;     // 08
    hkpSolverResults lastResults;             // 10
    float deltaTarget;                        // 18
    float positionError;                      // 1C
};

static_assert(sizeof(hkpConstraintMotorInput) == 0x20, "hkpConstraintMotorInput layout");
static_assert(offsetof(hkpConstraintMotorInput, stepInfo) == 0x08, "hkpConstraintMotorInput layout");
static_assert(offsetof(hkpConstraintMotorInput, lastResults) == 0x10, "hkpConstraintMotorInput layout");
static_assert(offsetof(hkpConstraintMotorInput, deltaTarget) == 0x18, "hkpConstraintMotorInput layout");
static_assert(offsetof(hkpConstraintMotorInput, positionError) == 0x1C, "hkpConstraintMotorInput layout");

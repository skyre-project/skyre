// hkpAngMotorConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271060), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"

struct hkpConstraintMotor;

struct hkpAngMotorConstraintAtom : public hkpConstraintAtom {
    bool isEnabled;                           // 02
    uint8_t motorAxis;                        // 03
    int16_t initializedOffset;                // 04
    int16_t previousTargetAngleOffset;        // 06
    int16_t correspondingAngLimitSolverResultOffset; // 08
    unsigned char _pad_A[0x2];
    float targetAngle;                        // 0C
    hkpConstraintMotor* motor;                // 10
};

static_assert(sizeof(hkpAngMotorConstraintAtom) == 0x18, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, isEnabled) == 0x02, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, motorAxis) == 0x03, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, initializedOffset) == 0x04, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, previousTargetAngleOffset) == 0x06, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, correspondingAngLimitSolverResultOffset) == 0x08, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, targetAngle) == 0x0C, "hkpAngMotorConstraintAtom layout");
static_assert(offsetof(hkpAngMotorConstraintAtom, motor) == 0x10, "hkpAngMotorConstraintAtom layout");

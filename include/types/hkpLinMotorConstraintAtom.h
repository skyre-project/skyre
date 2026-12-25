// hkpLinMotorConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270f20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"

struct hkpConstraintMotor;

struct hkpLinMotorConstraintAtom : public hkpConstraintAtom {
    bool isEnabled;                           // 02
    uint8_t motorAxis;                        // 03
    int16_t initializedOffset;                // 04
    int16_t previousTargetPositionOffset;     // 06
    float targetPosition;                     // 08
    unsigned char _pad_C[0x4];
    hkpConstraintMotor* motor;                // 10
};

static_assert(sizeof(hkpLinMotorConstraintAtom) == 0x18, "hkpLinMotorConstraintAtom layout");
static_assert(offsetof(hkpLinMotorConstraintAtom, isEnabled) == 0x02, "hkpLinMotorConstraintAtom layout");
static_assert(offsetof(hkpLinMotorConstraintAtom, motorAxis) == 0x03, "hkpLinMotorConstraintAtom layout");
static_assert(offsetof(hkpLinMotorConstraintAtom, initializedOffset) == 0x04, "hkpLinMotorConstraintAtom layout");
static_assert(offsetof(hkpLinMotorConstraintAtom, previousTargetPositionOffset) == 0x06, "hkpLinMotorConstraintAtom layout");
static_assert(offsetof(hkpLinMotorConstraintAtom, targetPosition) == 0x08, "hkpLinMotorConstraintAtom layout");
static_assert(offsetof(hkpLinMotorConstraintAtom, motor) == 0x10, "hkpLinMotorConstraintAtom layout");

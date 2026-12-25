// hkpRagdollMotorConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270de0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"

struct hkpConstraintMotor;

struct hkpRagdollMotorConstraintAtom : public hkpConstraintAtom {
    bool isEnabled;                           // 02
    unsigned char _pad_3[0x1];
    int16_t initializedOffset;                // 04
    int16_t previousTargetAnglesOffset;       // 06
    unsigned char _pad_8[0x8];
    clib::hkMatrix3f target_bRca;             // 10
    hkpConstraintMotor* motors[3];            // 40
    unsigned char _pad_58[0x8];
};

static_assert(sizeof(hkpRagdollMotorConstraintAtom) == 0x60, "hkpRagdollMotorConstraintAtom layout");
static_assert(offsetof(hkpRagdollMotorConstraintAtom, isEnabled) == 0x02, "hkpRagdollMotorConstraintAtom layout");
static_assert(offsetof(hkpRagdollMotorConstraintAtom, initializedOffset) == 0x04, "hkpRagdollMotorConstraintAtom layout");
static_assert(offsetof(hkpRagdollMotorConstraintAtom, previousTargetAnglesOffset) == 0x06, "hkpRagdollMotorConstraintAtom layout");
static_assert(offsetof(hkpRagdollMotorConstraintAtom, target_bRca) == 0x10, "hkpRagdollMotorConstraintAtom layout");
static_assert(offsetof(hkpRagdollMotorConstraintAtom, motors) == 0x40, "hkpRagdollMotorConstraintAtom layout");

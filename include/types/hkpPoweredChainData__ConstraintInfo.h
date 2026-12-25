// hkpPoweredChainData::ConstraintInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432719e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintMotor;

struct hkpPoweredChainData__ConstraintInfo {
    clib::hkVector4f pivotInA;                // 00
    clib::hkVector4f pivotInB;                // 10
    clib::hkQuaternionf aTc;                  // 20
    clib::hkQuaternionf bTc;                  // 30
    hkpConstraintMotor* motors[3];            // 40
    bool switchBodies;                        // 58
    unsigned char _pad_59[0x7];
};

static_assert(sizeof(hkpPoweredChainData__ConstraintInfo) == 0x60, "hkpPoweredChainData__ConstraintInfo layout");
static_assert(offsetof(hkpPoweredChainData__ConstraintInfo, pivotInA) == 0x00, "hkpPoweredChainData__ConstraintInfo layout");
static_assert(offsetof(hkpPoweredChainData__ConstraintInfo, pivotInB) == 0x10, "hkpPoweredChainData__ConstraintInfo layout");
static_assert(offsetof(hkpPoweredChainData__ConstraintInfo, aTc) == 0x20, "hkpPoweredChainData__ConstraintInfo layout");
static_assert(offsetof(hkpPoweredChainData__ConstraintInfo, bTc) == 0x30, "hkpPoweredChainData__ConstraintInfo layout");
static_assert(offsetof(hkpPoweredChainData__ConstraintInfo, motors) == 0x40, "hkpPoweredChainData__ConstraintInfo layout");
static_assert(offsetof(hkpPoweredChainData__ConstraintInfo, switchBodies) == 0x58, "hkpPoweredChainData__ConstraintInfo layout");

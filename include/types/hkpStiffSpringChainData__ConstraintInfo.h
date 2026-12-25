// hkpStiffSpringChainData::ConstraintInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263e20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpStiffSpringChainData__ConstraintInfo {
    clib::hkVector4f pivotInA;                // 00
    clib::hkVector4f pivotInB;                // 10
    float springLength;                       // 20
    unsigned char _pad_24[0xC];
};

static_assert(sizeof(hkpStiffSpringChainData__ConstraintInfo) == 0x30, "hkpStiffSpringChainData__ConstraintInfo layout");
static_assert(offsetof(hkpStiffSpringChainData__ConstraintInfo, pivotInA) == 0x00, "hkpStiffSpringChainData__ConstraintInfo layout");
static_assert(offsetof(hkpStiffSpringChainData__ConstraintInfo, pivotInB) == 0x10, "hkpStiffSpringChainData__ConstraintInfo layout");
static_assert(offsetof(hkpStiffSpringChainData__ConstraintInfo, springLength) == 0x20, "hkpStiffSpringChainData__ConstraintInfo layout");

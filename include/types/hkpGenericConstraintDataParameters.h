// hkpGenericConstraintDataParameters -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpGenericConstraintDataParameters {
    clib::hkVector4f pivotAw;                 // 00
    clib::hkVector4f pivotBw;                 // 10
    clib::hkMatrix3f linearBasisW;            // 20
    clib::hkMatrix3f angularBasisAw;          // 50
    clib::hkMatrix3f angularBasisBw;          // 80
    clib::hkTransformf* rbA;                  // B0
    clib::hkTransformf* rbB;                  // B8
    int32_t currentResult;                    // C0
    unsigned char _pad_C4[0xC];
};

static_assert(sizeof(hkpGenericConstraintDataParameters) == 0xD0, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, pivotAw) == 0x00, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, pivotBw) == 0x10, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, linearBasisW) == 0x20, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, angularBasisAw) == 0x50, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, angularBasisBw) == 0x80, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, rbA) == 0xB0, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, rbB) == 0xB8, "hkpGenericConstraintDataParameters layout");
static_assert(offsetof(hkpGenericConstraintDataParameters, currentResult) == 0xC0, "hkpGenericConstraintDataParameters layout");

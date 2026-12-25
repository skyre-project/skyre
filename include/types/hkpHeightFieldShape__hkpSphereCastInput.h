// hkpHeightFieldShape::hkpSphereCastInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpShapeRayCastInput=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpShapeRayCastInput.h"


struct hkpHeightFieldShape__hkpSphereCastInput : public hkpShapeRayCastInput {
    float radius;                             // 30
    float maxExtraPenetration;                // 34
    unsigned char _pad_38[0x8];
};

static_assert(sizeof(hkpHeightFieldShape__hkpSphereCastInput) == 0x40, "hkpHeightFieldShape__hkpSphereCastInput layout");
static_assert(offsetof(hkpHeightFieldShape__hkpSphereCastInput, radius) == 0x30, "hkpHeightFieldShape__hkpSphereCastInput layout");
static_assert(offsetof(hkpHeightFieldShape__hkpSphereCastInput, maxExtraPenetration) == 0x34, "hkpHeightFieldShape__hkpSphereCastInput layout");

// hkpShapeRayBundleCastOutput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpShapeRayCastOutput.h"


struct hkpShapeRayBundleCastOutput {
    hkpShapeRayCastOutput outputs[4];         // 00
};

static_assert(sizeof(hkpShapeRayBundleCastOutput) == 0x140, "hkpShapeRayBundleCastOutput layout");
static_assert(offsetof(hkpShapeRayBundleCastOutput, outputs) == 0x00, "hkpShapeRayBundleCastOutput layout");

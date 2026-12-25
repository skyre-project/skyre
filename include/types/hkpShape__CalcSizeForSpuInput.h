// hkpShape::CalcSizeForSpuInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpShape__CalcSizeForSpuInput {
    bool midphaseAgent3Registered;            // 00
    bool isFixedOrKeyframed;                  // 01
    bool hasDynamicMotionSaved;               // 02
};

static_assert(sizeof(hkpShape__CalcSizeForSpuInput) == 0x3, "hkpShape__CalcSizeForSpuInput layout");
static_assert(offsetof(hkpShape__CalcSizeForSpuInput, midphaseAgent3Registered) == 0x00, "hkpShape__CalcSizeForSpuInput layout");
static_assert(offsetof(hkpShape__CalcSizeForSpuInput, isFixedOrKeyframed) == 0x01, "hkpShape__CalcSizeForSpuInput layout");
static_assert(offsetof(hkpShape__CalcSizeForSpuInput, hasDynamicMotionSaved) == 0x02, "hkpShape__CalcSizeForSpuInput layout");

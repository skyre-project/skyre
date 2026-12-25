// hkbWorldFromModelModeData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f1c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbWorldFromModelModeData {
    int16_t poseMatchingBone0;                // 00
    int16_t poseMatchingBone1;                // 02
    int16_t poseMatchingBone2;                // 04
    int8_t mode;                              // 06
    unsigned char _pad_7[0x1];
};

static_assert(sizeof(hkbWorldFromModelModeData) == 0x8, "hkbWorldFromModelModeData layout");
static_assert(offsetof(hkbWorldFromModelModeData, poseMatchingBone0) == 0x00, "hkbWorldFromModelModeData layout");
static_assert(offsetof(hkbWorldFromModelModeData, poseMatchingBone1) == 0x02, "hkbWorldFromModelModeData layout");
static_assert(offsetof(hkbWorldFromModelModeData, poseMatchingBone2) == 0x04, "hkbWorldFromModelModeData layout");
static_assert(offsetof(hkbWorldFromModelModeData, mode) == 0x06, "hkbWorldFromModelModeData layout");

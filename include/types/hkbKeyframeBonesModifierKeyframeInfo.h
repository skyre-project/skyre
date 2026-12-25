// hkbKeyframeBonesModifierKeyframeInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ef50), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbKeyframeBonesModifierKeyframeInfo {
    clib::hkVector4f keyframedPosition;       // 00
    clib::hkQuaternionf keyframedRotation;    // 10
    int16_t boneIndex;                        // 20
    bool isValid;                             // 22
    unsigned char _pad_23[0xD];
};

static_assert(sizeof(hkbKeyframeBonesModifierKeyframeInfo) == 0x30, "hkbKeyframeBonesModifierKeyframeInfo layout");
static_assert(offsetof(hkbKeyframeBonesModifierKeyframeInfo, keyframedPosition) == 0x00, "hkbKeyframeBonesModifierKeyframeInfo layout");
static_assert(offsetof(hkbKeyframeBonesModifierKeyframeInfo, keyframedRotation) == 0x10, "hkbKeyframeBonesModifierKeyframeInfo layout");
static_assert(offsetof(hkbKeyframeBonesModifierKeyframeInfo, boneIndex) == 0x20, "hkbKeyframeBonesModifierKeyframeInfo layout");
static_assert(offsetof(hkbKeyframeBonesModifierKeyframeInfo, isValid) == 0x22, "hkbKeyframeBonesModifierKeyframeInfo layout");

// BSLookAtModifierBoneData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266eb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct BSLookAtModifierBoneData {
    int16_t index;                            // 00
    unsigned char _pad_2[0xE];
    clib::hkVector4f fwdAxisLS;               // 10
    float limitAngleDegrees;                  // 20
    float onGain;                             // 24
    float offGain;                            // 28
    bool enabled;                             // 2C
    unsigned char _pad_2D[0x3];
    clib::hkVector4f currentFwdAxisLS;        // 30
};

static_assert(sizeof(BSLookAtModifierBoneData) == 0x40, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, index) == 0x00, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, fwdAxisLS) == 0x10, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, limitAngleDegrees) == 0x20, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, onGain) == 0x24, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, offGain) == 0x28, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, enabled) == 0x2C, "BSLookAtModifierBoneData layout");
static_assert(offsetof(BSLookAtModifierBoneData, currentFwdAxisLS) == 0x30, "BSLookAtModifierBoneData layout");

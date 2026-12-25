// hkpSerializedDisplayRbTransforms::DisplayTransformPair -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265c70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpRigidBody;

struct hkpSerializedDisplayRbTransforms__DisplayTransformPair {
    hkpRigidBody* rb;                         // 00
    unsigned char _pad_8[0x8];
    clib::hkTransformf localToDisplay;        // 10
};

static_assert(sizeof(hkpSerializedDisplayRbTransforms__DisplayTransformPair) == 0x50, "hkpSerializedDisplayRbTransforms__DisplayTransformPair layout");
static_assert(offsetof(hkpSerializedDisplayRbTransforms__DisplayTransformPair, rb) == 0x00, "hkpSerializedDisplayRbTransforms__DisplayTransformPair layout");
static_assert(offsetof(hkpSerializedDisplayRbTransforms__DisplayTransformPair, localToDisplay) == 0x10, "hkpSerializedDisplayRbTransforms__DisplayTransformPair layout");

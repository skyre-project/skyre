// hkaSkeleton::LocalFrameOnBone -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270510), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkLocalFrame;

struct hkaSkeleton__LocalFrameOnBone {
    hkLocalFrame* localFrame;                 // 00
    int32_t boneIndex;                        // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkaSkeleton__LocalFrameOnBone) == 0x10, "hkaSkeleton__LocalFrameOnBone layout");
static_assert(offsetof(hkaSkeleton__LocalFrameOnBone, localFrame) == 0x00, "hkaSkeleton__LocalFrameOnBone layout");
static_assert(offsetof(hkaSkeleton__LocalFrameOnBone, boneIndex) == 0x08, "hkaSkeleton__LocalFrameOnBone layout");

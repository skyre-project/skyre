// hkaSplineCompressedAnimation::AnimationCompressionParams -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fd70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaSplineCompressedAnimation__AnimationCompressionParams {
    uint16_t maxFramesPerBlock;               // 00
    bool enableSampleSingleTracks;            // 02
    unsigned char _pad_3[0x1];
};

static_assert(sizeof(hkaSplineCompressedAnimation__AnimationCompressionParams) == 0x4, "hkaSplineCompressedAnimation__AnimationCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__AnimationCompressionParams, maxFramesPerBlock) == 0x00, "hkaSplineCompressedAnimation__AnimationCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__AnimationCompressionParams, enableSampleSingleTracks) == 0x02, "hkaSplineCompressedAnimation__AnimationCompressionParams layout");

// hkaSplineCompressedAnimation::TrackCompressionParams -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fd20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaSplineCompressedAnimation__TrackCompressionParams {
    float rotationTolerance;                  // 00
    float translationTolerance;               // 04
    float scaleTolerance;                     // 08
    float floatingTolerance;                  // 0C
    uint16_t rotationDegree;                  // 10
    uint16_t translationDegree;               // 12
    uint16_t scaleDegree;                     // 14
    uint16_t floatingDegree;                  // 16
    uint8_t rotationQuantizationType;         // 18
    uint8_t translationQuantizationType;      // 19
    uint8_t scaleQuantizationType;            // 1A
    uint8_t floatQuantizationType;            // 1B
};

static_assert(sizeof(hkaSplineCompressedAnimation__TrackCompressionParams) == 0x1C, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, rotationTolerance) == 0x00, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, translationTolerance) == 0x04, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, scaleTolerance) == 0x08, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, floatingTolerance) == 0x0C, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, rotationDegree) == 0x10, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, translationDegree) == 0x12, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, scaleDegree) == 0x14, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, floatingDegree) == 0x16, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, rotationQuantizationType) == 0x18, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, translationQuantizationType) == 0x19, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, scaleQuantizationType) == 0x1A, "hkaSplineCompressedAnimation__TrackCompressionParams layout");
static_assert(offsetof(hkaSplineCompressedAnimation__TrackCompressionParams, floatQuantizationType) == 0x1B, "hkaSplineCompressedAnimation__TrackCompressionParams layout");

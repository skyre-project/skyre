// hkaSkeletonMapperData::ChainMapping -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432701d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaSkeletonMapperData__ChainMapping {
    int16_t startBoneA;                       // 00
    int16_t endBoneA;                         // 02
    int16_t startBoneB;                       // 04
    int16_t endBoneB;                         // 06
    unsigned char _pad_8[0x8];
    clib::hkQsTransformf startAFromBTransform; // 10
    clib::hkQsTransformf endAFromBTransform;  // 40
};

static_assert(sizeof(hkaSkeletonMapperData__ChainMapping) == 0x70, "hkaSkeletonMapperData__ChainMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__ChainMapping, startBoneA) == 0x00, "hkaSkeletonMapperData__ChainMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__ChainMapping, endBoneA) == 0x02, "hkaSkeletonMapperData__ChainMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__ChainMapping, startBoneB) == 0x04, "hkaSkeletonMapperData__ChainMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__ChainMapping, endBoneB) == 0x06, "hkaSkeletonMapperData__ChainMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__ChainMapping, startAFromBTransform) == 0x10, "hkaSkeletonMapperData__ChainMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__ChainMapping, endAFromBTransform) == 0x40, "hkaSkeletonMapperData__ChainMapping layout");

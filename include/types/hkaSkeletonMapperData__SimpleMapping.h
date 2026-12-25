// hkaSkeletonMapperData::SimpleMapping -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270180), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaSkeletonMapperData__SimpleMapping {
    int16_t boneA;                            // 00
    int16_t boneB;                            // 02
    unsigned char _pad_4[0xC];
    clib::hkQsTransformf aFromBTransform;     // 10
};

static_assert(sizeof(hkaSkeletonMapperData__SimpleMapping) == 0x40, "hkaSkeletonMapperData__SimpleMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__SimpleMapping, boneA) == 0x00, "hkaSkeletonMapperData__SimpleMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__SimpleMapping, boneB) == 0x02, "hkaSkeletonMapperData__SimpleMapping layout");
static_assert(offsetof(hkaSkeletonMapperData__SimpleMapping, aFromBTransform) == 0x10, "hkaSkeletonMapperData__SimpleMapping layout");

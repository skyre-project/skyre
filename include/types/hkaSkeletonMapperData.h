// hkaSkeletonMapperData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270220), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkaSkeletonMapperData/hkaSkeletonMapperData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkaSkeleton;
struct hkaSkeletonMapperData__ChainMapping;
struct hkaSkeletonMapperData__SimpleMapping;

struct hkaSkeletonMapperData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    hkaSkeleton* skeletonA;                   // 00
    hkaSkeleton* skeletonB;                   // 08
    clib::hkArrayOf<hkaSkeletonMapperData__SimpleMapping> simpleMappings; // 10
    clib::hkArrayOf<hkaSkeletonMapperData__ChainMapping> chainMappings; // 20
    clib::hkArrayOf<int16_t> unmappedBones;   // 30
    clib::hkQsTransformf extractedMotionMapping; // 40
    bool keepUnmappedLocal;                   // 70
    unsigned char _pad_71[0x3];
    int32_t mappingType;                      // 74
    unsigned char _pad_78[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140c45090();               // sub_140c45090
};

static_assert(sizeof(hkaSkeletonMapperData) == 0x80, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, skeletonA) == 0x00, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, skeletonB) == 0x08, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, simpleMappings) == 0x10, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, chainMappings) == 0x20, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, unmappedBones) == 0x30, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, extractedMotionMapping) == 0x40, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, keepUnmappedLocal) == 0x70, "hkaSkeletonMapperData layout");
static_assert(offsetof(hkaSkeletonMapperData, mappingType) == 0x74, "hkaSkeletonMapperData layout");

// hkaDefaultAnimationControlMapperData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkaSkeletonMapper;
struct hkaDefaultAnimationControlMapperData;

struct hkaDefaultAnimationControlMapperData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaDefaultAnimationControlMapperData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaDefaultAnimationControlMapperData* self);
    /* 002 */ void (*calcContentStatistics)(hkaDefaultAnimationControlMapperData* self, void* collector, void* class_);
};
static_assert(sizeof(hkaDefaultAnimationControlMapperData_vtbl) == 0x18, "hkaDefaultAnimationControlMapperData vtable");

struct hkaDefaultAnimationControlMapperData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaDefaultAnimationControlMapperData(); // slot 000

    // flat union member was: const hkaDefaultAnimationControlMapperData_vtbl* vtbl; // classhdr: vtable access

    hkaSkeletonMapper* mapper;                // 10
    clib::hkArrayOf<int16_t> srcBoneToTrackIndices; // 18
    clib::hkArrayOf<int16_t> dstBoneToTrackIndices; // 28
    clib::hkArrayOf<int16_t> dstTrackToBoneIndices; // 38
};

static_assert(sizeof(hkaDefaultAnimationControlMapperData) == 0x48, "hkaDefaultAnimationControlMapperData layout");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, memSizeAndFlags) == 0x08, "hkaDefaultAnimationControlMapperData layout");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, referenceCount) == 0x0A, "hkaDefaultAnimationControlMapperData layout");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, mapper) == 0x10, "hkaDefaultAnimationControlMapperData layout");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, srcBoneToTrackIndices) == 0x18, "hkaDefaultAnimationControlMapperData layout");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, dstBoneToTrackIndices) == 0x28, "hkaDefaultAnimationControlMapperData layout");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, dstTrackToBoneIndices) == 0x38, "hkaDefaultAnimationControlMapperData layout");
